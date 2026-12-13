// 功能：功能未能确认；可见对 rtl8733b_init_default_value 的调用。
// 名称：rtl8733bs_init_default_value
// 地址：0xb23ac
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733bs_init_default_value(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x44f0);
  rtl8733b_init_default_value();
  *(undefined1 *)(iVar1 + 0xa32e) = 0;
  return;
}
