// 功能：功能未能确认。
// 名称：FT_Reference_Face
// 地址：0x18c88
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Reference_Face(int param_1)

{
  *(int *)(*(int *)(param_1 + 0x80) + 0x38) = *(int *)(*(int *)(param_1 + 0x80) + 0x38) + 1;
  return 0;
}
