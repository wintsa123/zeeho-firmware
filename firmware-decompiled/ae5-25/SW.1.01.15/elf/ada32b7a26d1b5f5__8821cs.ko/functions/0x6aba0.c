// 功能：功能未能确认。
// 名称：rtw_hook_if_ops
// 地址：0x6aba0
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void rtw_hook_if_ops(int param_1)

{
  *(undefined ***)(param_1 + 0x130) = &PTR_rtw_ndev_init_0011c1c0;
  return;
}
