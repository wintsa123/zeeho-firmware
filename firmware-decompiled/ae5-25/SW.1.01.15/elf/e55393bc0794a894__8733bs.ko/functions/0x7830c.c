// 功能：返回表达式 *(int *)(param_1 + 4) == 0 的值。
// 名称：rtw_endofpktfile
// 地址：0x7830c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

bool rtw_endofpktfile(int param_1)

{
  return *(int *)(param_1 + 4) == 0;
}
