// 功能：功能未能确认。
// 名称：__SetPageMovable
// 地址：0xc0476dc8
// 组件：Linux
// 反编译器：Ghidra 12.2

void __SetPageMovable(int param_1,uint param_2)

{
  *(uint *)(param_1 + 4) = param_2 | 2;
  return;
}
