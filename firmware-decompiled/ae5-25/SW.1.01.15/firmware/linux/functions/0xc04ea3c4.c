// 功能：功能未能确认；可见对 ovl_override_creds、ovl_dentry_real 的调用。
// 名称：ovl_get_link
// 地址：0xc04ea3c4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ovl_get_link(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar2 = 0xfffffff6;
  if (param_1 != 0) {
    uVar1 = ovl_override_creds(*(undefined4 *)(param_1 + 0x5c));
    uVar2 = ovl_dentry_real(param_1);
    uVar2 = vfs_get_link(uVar2,param_3);
    revert_creds(uVar1);
  }
  return uVar2;
}
