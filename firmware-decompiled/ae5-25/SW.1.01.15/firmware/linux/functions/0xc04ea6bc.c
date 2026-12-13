// 功能：功能未能确认；可见对 vfs_removexattr、printk 的调用。
// 名称：ovl_remove_opaque
// 地址：0xc04ea6bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void ovl_remove_opaque(int param_1)

{
  int iVar1;

  iVar1 = vfs_removexattr(param_1,"trusted.overlay.opaque");
  if (iVar1 == 0) {
    return;
  }
  printk(&DAT_c075a3ac,*(undefined4 *)(param_1 + 0x20),iVar1);
  return;
}
