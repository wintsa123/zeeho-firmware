// 功能：功能未能确认；可见对 rtw_get_hwseq_no 的调用。
// 名称：rtl8733b_init_xmit_priv
// 地址：0xb204e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtl8733b_init_xmit_priv(int param_1)

{
  undefined1 uVar1;

  uVar1 = rtw_get_hwseq_no();
  *(undefined1 *)(param_1 + 0x1198) = uVar1;
  *(undefined2 *)(param_1 + 0x119a) = 0;
  return;
}
