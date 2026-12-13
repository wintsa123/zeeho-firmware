// 功能：功能未能确认；可见对 ovl_dentry_real、ovl_override_creds 的调用。
// 名称：ovl_xattr_get
// 地址：0xc04ea4d4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_xattr_get(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = ovl_dentry_real();
  uVar2 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
  uVar1 = vfs_getxattr(uVar1,param_2,param_3,param_4);
  revert_creds(uVar2);
  return uVar1;
}
