// 功能：功能未能确认；可见对 rtw_mp_trigger_lck 的调用。
// 名称：rtw_mp_lck
// 地址：0x8efea
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_mp_lck(int param_1)

{
  rtw_mp_trigger_lck(*(undefined4 *)(param_1 + 0x480));
  return 0;
}
