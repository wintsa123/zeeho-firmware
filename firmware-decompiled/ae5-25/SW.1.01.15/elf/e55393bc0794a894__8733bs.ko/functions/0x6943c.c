// 功能：功能未能确认。
// 名称：rtw_hook_if_ops
// 地址：0x6943c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_hook_if_ops(int param_1)

{
  *(undefined ***)(param_1 + 0x130) = &PTR_rtw_ndev_init_0011e748;
  return;
}
