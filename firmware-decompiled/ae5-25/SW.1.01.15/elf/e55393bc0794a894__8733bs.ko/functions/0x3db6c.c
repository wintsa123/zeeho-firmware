// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xea) 的值。
// 名称：rtw_get_oper_choffset
// 地址：0x3db6c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_get_oper_choffset(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xea);
}
