// 功能：功能未能确认。
// 名称：rtw_set_oper_choffset
// 地址：0x3db74
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_set_oper_choffset(int param_1,undefined1 param_2)

{
  *(undefined1 *)(*(int *)(param_1 + 0x14) + 0xea) = param_2;
  return;
}
