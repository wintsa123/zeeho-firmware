// 功能：功能未能确认。
// 名称：gckOS_TicksAfter
// 地址：0xc056cbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_TicksAfter(int param_1,int param_2,uint *param_3)

{
  *param_3 = (uint)(param_2 - param_1) >> 0x1f;
  return 0;
}
