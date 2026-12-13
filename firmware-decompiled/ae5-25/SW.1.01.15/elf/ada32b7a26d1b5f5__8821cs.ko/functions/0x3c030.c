// 功能：返回表达式 *param_2 == *(int *)(param_1 + 0x43e4) 的值。
// 名称：_rtw_mi_p2p_chk_state
// 地址：0x3c030
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _rtw_mi_p2p_chk_state(int param_1,int *param_2)

{
  return *param_2 == *(int *)(param_1 + 0x43e4);
}
