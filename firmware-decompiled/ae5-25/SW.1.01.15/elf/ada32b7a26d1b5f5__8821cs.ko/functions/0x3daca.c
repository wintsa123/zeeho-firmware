// 功能：返回表达式 *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xf4) 的值。
// 名称：rtw_get_oper_ch
// 地址：0x3daca
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined1 rtw_get_oper_ch(int param_1)

{
  return *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xf4);
}
