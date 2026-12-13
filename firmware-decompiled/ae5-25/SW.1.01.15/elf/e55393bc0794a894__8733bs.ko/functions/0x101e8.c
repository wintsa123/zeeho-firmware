// 功能：功能未能确认；可见对 ATOMIC_SET 的调用。
// 名称：_rtw_init_evt_priv
// 地址：0x101e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_init_evt_priv(int param_1)

{
  ATOMIC_SET(param_1,0);
  *(undefined4 *)(param_1 + 0xc) = 0;
  return 1;
}
