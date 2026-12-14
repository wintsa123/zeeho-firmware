// 功能：设置或删除 overlay 扩展属性：want_write 后删除路径仅在底层已有该属性时 copy_up，否则直接 copy_up；在覆盖凭证下对 upper 调用 vfs_removexattr 或 vfs_setxattr，最后释放写权限。
// 名称：ovl_xattr_set
// 地址：0xc04ea408
// 组件：Linux
// 反编译器：Ghidra 12.2

int ovl_xattr_set(int param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;

  uVar1 = ovl_path_real(param_1,auStack_28);
  iVar2 = ovl_want_write(param_1);
  if (iVar2 != 0) {
    return iVar2;
  }
  if (param_3 == 0) {
    if ((uVar1 & 2) == 0) {
      iVar2 = vfs_getxattr(uStack_24,param_2,0);
      if ((iVar2 < 0) || (iVar2 = ovl_copy_up(param_1), iVar2 != 0)) goto LAB_c04ea45a;
      ovl_path_upper(param_1,auStack_28);
    }
    else {
      iVar2 = ovl_copy_up(param_1);
      if (iVar2 != 0) goto LAB_c04ea45a;
    }
    uVar3 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
    if (param_5 != 2) {
      warn_slowpath_null("fs/overlayfs/inode.c",0xce);
    }
    iVar2 = vfs_removexattr(uStack_24,param_2);
  }
  else {
    iVar2 = ovl_copy_up(param_1);
    if (iVar2 != 0) goto LAB_c04ea45a;
    if ((uVar1 & 2) == 0) {
      ovl_path_upper(param_1,auStack_28);
    }
    uVar3 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
    iVar2 = vfs_setxattr(uStack_24,param_2,param_3,param_4,param_5);
  }
  revert_creds(uVar3);
LAB_c04ea45a:
  ovl_drop_write(param_1);
  return iVar2;
}
