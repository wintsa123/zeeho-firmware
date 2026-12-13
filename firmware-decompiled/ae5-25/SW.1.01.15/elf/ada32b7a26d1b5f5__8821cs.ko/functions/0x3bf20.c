// 功能：返回表达式 (*(uint *)(param_1 + 0xa5c) & 3) == *param_2 的值。
// 名称：_rtw_mi_check_mlmeinfo_state
// 地址：0x3bf20
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

bool _rtw_mi_check_mlmeinfo_state(int param_1,uint *param_2)

{
  return (*(uint *)(param_1 + 0xa5c) & 3) == *param_2;
}
