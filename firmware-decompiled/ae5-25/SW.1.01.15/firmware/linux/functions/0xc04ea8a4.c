// 功能：功能未能确认；可见对 vfs_create、vfs_mkdir 的调用。
// 名称：ovl_create_real
// 地址：0xc04ea8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_create_real(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;

  if (*(int *)(param_2 + 0x28) != 0) {
    return -0x74;
  }
  if (param_5 == 0) {
    uVar1 = *(ushort *)(param_3 + 0xc);
    uVar3 = uVar1 & 0xf000;
    if (uVar3 == 0x8000) {
      iVar2 = vfs_create(param_1,param_2,uVar1,1,param_4);
    }
    else {
      if (uVar3 < 0x8001) {
        if (uVar3 == 0x4000) {
          iVar2 = vfs_mkdir(param_1,param_2,uVar1);
          goto joined_r0xc04ea8f4;
        }
        if (uVar3 < 0x4001) {
          if ((uVar3 - 0x1000 & 0xe000) != 0) {
            return -1;
          }
        }
        else if (uVar3 != 0x6000) {
          return -1;
        }
      }
      else {
        if (uVar3 == 0xa000) {
          iVar2 = vfs_symlink(param_1,param_2,param_4);
          goto joined_r0xc04ea8f4;
        }
        if (uVar3 != 0xc000) {
          return -1;
        }
      }
      iVar2 = vfs_mknod(param_1,param_2,uVar1,*(undefined4 *)(param_3 + 0x1c));
    }
  }
  else {
    iVar2 = vfs_link(param_5,param_1,param_2,0);
  }
joined_r0xc04ea8f4:
  if ((iVar2 == 0) && (*(int *)(param_2 + 0x28) == 0)) {
    warn_slowpath_null("fs/overlayfs/dir.c",0x72);
    return -2;
  }
  return iVar2;
}
