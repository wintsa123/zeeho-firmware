// 功能：将调用转交给 FT_Lookup_Renderer。
// 名称：FT_Get_Renderer
// 地址：0x1975c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Get_Renderer(undefined4 param_1,undefined4 param_2)

{
  FT_Lookup_Renderer(param_1,param_2,0);
  return;
}
