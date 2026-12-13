// 功能：功能未能确认。
// 名称：classify_tg
// 地址：0xc064e5b4
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 classify_tg(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + 0x70) = **(undefined4 **)(param_2 + 4);
  return 0xffffffff;
}
