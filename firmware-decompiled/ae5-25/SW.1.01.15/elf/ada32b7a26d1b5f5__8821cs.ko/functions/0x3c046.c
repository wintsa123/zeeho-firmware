// 功能：返回表达式 *(int *)(param_1 + 0x43dc) != 0 的值。
// 名称：_rtw_mi_stay_in_p2p_mode
// 地址：0x3c046
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _rtw_mi_stay_in_p2p_mode(int param_1)

{
  return *(int *)(param_1 + 0x43dc) != 0;
}
