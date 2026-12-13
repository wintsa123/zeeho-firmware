// 功能：功能未能确认。
// 名称：tso_count_descs
// 地址：0xc0639dd4
// 组件：Linux
// 反编译器：Ghidra 12.2

int tso_count_descs(int param_1)

{
  return (uint)**(byte **)(param_1 + 0xa0) + (uint)*(ushort *)(*(byte **)(param_1 + 0xa0) + 4) * 2;
}
