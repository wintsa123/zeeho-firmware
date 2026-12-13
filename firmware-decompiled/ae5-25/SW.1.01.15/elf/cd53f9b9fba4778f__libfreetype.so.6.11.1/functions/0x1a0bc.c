// 功能：将调用转交给 FT_Stream_ReadAt。
// 名称：FT_Stream_Read
// 地址：0x1a0bc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stream_Read(int param_1,undefined4 param_2,undefined4 param_3)

{
  FT_Stream_ReadAt(param_1,*(undefined4 *)(param_1 + 8),param_2,param_3);
  return;
}
