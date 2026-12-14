// 功能：读取 xattr 值：把属性名拷入内核缓冲，按 size 分配内核缓冲（或 size==0 直接查长度），调用 vfs_getxattr 读取；POSIX ACL 类型属性需做 posix_acl_fix_xattr_to_user 转换后 arm_copy_to_user 给用户，超长返回 -ERANGE
// 名称：getxattr
// 地址：0xc04a9068
// 组件：Linux
// 反编译器：Ghidra 12.2

ssize_t getxattr(char *__path,char *__name,void *__value,size_t __size)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  size_t sVar5;
  bool bVar6;
  char acStack_120 [260];

  uVar1 = strncpy_from_user(acStack_120,__name,0x100);
  if ((uVar1 & 0xfffffeff) == 0) {
    return -0x22;
  }
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  sVar5 = __size;
  if (__size == 0) {
    uVar1 = vfs_getxattr(__path,acStack_120,0,0);
    iVar2 = 0;
    if ((int)uVar1 < 1) goto LAB_c04a910e;
  }
  else {
    if (0xffff < __size) {
      sVar5 = 0x10000;
    }
    iVar2 = __kmalloc(sVar5,0x24082c0);
    if ((iVar2 == 0) && (iVar2 = vzalloc(sVar5), iVar2 == 0)) {
      return -0xc;
    }
    uVar1 = vfs_getxattr(__path,acStack_120,iVar2,sVar5);
    if ((int)uVar1 < 1) {
      bVar6 = __size == 0x10000;
      if (0xffff < __size) {
        bVar6 = uVar1 == 0xffffffde;
      }
      if (bVar6) {
        uVar1 = 0xfffffff9;
      }
      goto LAB_c04a910e;
    }
  }
  iVar3 = strcmp(acStack_120,"system.posix_acl_access");
  if ((iVar3 == 0) || (iVar3 = strcmp(acStack_120,"system.posix_acl_default"), iVar3 == 0)) {
    posix_acl_fix_xattr_to_user(iVar2,uVar1);
  }
  if (sVar5 != 0) {
    uVar4 = *(uint *)(((uint)acStack_120 & 0xffffe000) + 8);
    if (!CARRY4((uint)__value,uVar1) && (int)__value + uVar1 <= uVar4) {
      uVar4 = 0;
    }
    if (uVar4 == 0) {
      iVar3 = arm_copy_to_user(__value,iVar2,uVar1);
      if (iVar3 != 0) {
        uVar1 = 0xfffffff2;
      }
    }
    else {
      uVar1 = 0xfffffff2;
    }
  }
LAB_c04a910e:
  kvfree(iVar2);
  return uVar1;
}
