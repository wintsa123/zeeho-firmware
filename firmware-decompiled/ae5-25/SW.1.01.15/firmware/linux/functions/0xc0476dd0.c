// 功能：功能未能确认。
// 名称：__ClearPageMovable
// 地址：0xc0476dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void __ClearPageMovable(int param_1)

{
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 2;
  return;
}
