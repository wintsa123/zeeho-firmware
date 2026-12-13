// 功能：将调用转交给 FT_Cos。
// 名称：FT_Sin
// 地址：0x1a568
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Sin(int param_1)

{
  FT_Cos(0x5a0000 - param_1);
  return;
}
