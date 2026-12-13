// 功能：功能未能确认；可见对 truncate_inode_page 的调用。
// 名称：generic_error_remove_page
// 地址：0xc046cb7c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 generic_error_remove_page(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    return 0xffffffea;
  }
  if ((*(ushort *)*param_1 & 0xf000) == 0x8000) {
    uVar1 = truncate_inode_page();
    return uVar1;
  }
  return 0xfffffffb;
}
