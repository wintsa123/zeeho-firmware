// 功能：复制扩展属性从下层到上层：确认双方支持 xattr 后列出源属性名，分配缓冲逐个跳过 overlay 私有属性，用 vfs_getxattr 读取并按需扩容，再用 vfs_setxattr 写入目标，返回错误或 0。
// 名称：ovl_copy_xattr
// 地址：0xc04ec27c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint ovl_copy_xattr(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  uint __maxlen;
  size_t sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  char *__string;
  uint uVar7;

  if (((int)((uint)*(ushort *)(*(int *)(param_1 + 0x28) + 2) << 0x1c) < 0) &&
     ((int)((uint)*(ushort *)(*(int *)(param_2 + 0x28) + 2) << 0x1c) < 0)) {
    uVar1 = vfs_listxattr(param_1,0);
    if (0 < (int)uVar1) {
      pcVar2 = (char *)__kmalloc(uVar1,0x24080c0);
      if (pcVar2 == (char *)0x0) {
        return 0xfffffff4;
      }
      __maxlen = vfs_listxattr(param_1,pcVar2,uVar1);
      uVar1 = __maxlen;
      if (0 < (int)__maxlen) {
        iVar5 = 0;
        uVar6 = 0;
        __string = pcVar2;
        while( true ) {
          sVar3 = strnlen(__string,__maxlen);
          uVar7 = sVar3 + 1;
          if (__maxlen < uVar7) break;
          iVar4 = ovl_is_private_xattr(__string);
          if (iVar4 == 0) {
            while( true ) {
              uVar1 = vfs_getxattr(param_1,__string,iVar5,uVar6);
              if (uVar1 == 0xffffffde) {
                uVar1 = vfs_getxattr(param_1,__string,0);
              }
              if ((int)uVar1 < 0) goto LAB_c04ec304;
              if ((int)uVar1 <= (int)uVar6) break;
              iVar4 = krealloc(iVar5,uVar1,0x24000c0);
              if (iVar4 == 0) {
                uVar1 = 0xfffffff4;
                goto LAB_c04ec304;
              }
              iVar5 = iVar4;
              uVar6 = uVar1;
            }
            uVar1 = vfs_setxattr(param_2,__string,iVar5,uVar1,0);
            if (uVar1 != 0) goto LAB_c04ec304;
          }
          __maxlen = __maxlen - uVar7;
          __string = __string + uVar7;
          uVar1 = 0;
          if (__maxlen == 0) goto LAB_c04ec304;
        }
        uVar1 = 0xfffffffb;
        warn_slowpath_null("fs/overlayfs/copy_up.c",0x57);
LAB_c04ec304:
        kfree(iVar5);
      }
      kfree(pcVar2);
      return uVar1;
    }
    if (uVar1 != 0xffffffa1) {
      return uVar1;
    }
  }
  return 0;
}
