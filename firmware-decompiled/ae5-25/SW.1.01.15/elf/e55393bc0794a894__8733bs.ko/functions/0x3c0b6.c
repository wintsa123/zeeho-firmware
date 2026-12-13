// 功能：返回表达式 *param_2 == *(int *)(param_1 + 0x437c) 的值。
// 名称：_rtw_mi_p2p_chk_state
// 地址：0x3c0b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool _rtw_mi_p2p_chk_state(int param_1,int *param_2)

{
  return *param_2 == *(int *)(param_1 + 0x437c);
}
