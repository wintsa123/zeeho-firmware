// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xe9) 的值。
// 名称：rtw_get_oper_bw
// 地址：0x3db5c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_get_oper_bw(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xe9);
}
