// 功能：功能未能确认；可见对 printk 的调用。
// 名称：dlRebase
// 地址：0xc041567c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void dlRebase(int param_1)

{
  if (param_1 == _DAT_c08362a8) {
    _DAT_c08362a4 = &DAT_c08362a8;
    return;
  }
  if (param_1 == _DAT_c08362b0) {
    _DAT_c08362a4 = &DAT_c08362b0;
    return;
  }
  printk(&DAT_c074a7c0,"dlRebase",param_1);
  return;
}
