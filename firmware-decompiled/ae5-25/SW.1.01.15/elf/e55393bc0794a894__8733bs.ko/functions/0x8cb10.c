// 功能：功能未能确认；可见对 rtw_mp_trigger_iqk 的调用。
// 名称：rtw_mp_iqk
// 地址：0x8cb10
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_iqk(int param_1)

{
  rtw_mp_trigger_iqk(*(undefined4 *)(param_1 + 0x480));
  return 0;
}
