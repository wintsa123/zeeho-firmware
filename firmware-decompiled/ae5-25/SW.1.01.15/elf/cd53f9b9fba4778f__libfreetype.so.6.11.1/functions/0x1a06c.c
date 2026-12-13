// 功能：读取并返回 param_1 偏移 8 处的字段。
// 名称：FT_Stream_Pos
// 地址：0x1a06c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FT_Stream_Pos(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}
