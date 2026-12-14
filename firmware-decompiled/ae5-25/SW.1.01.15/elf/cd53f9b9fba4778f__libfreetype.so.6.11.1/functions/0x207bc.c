// 功能：实现 FT_Stroker_Export：处理相关业务逻辑；调用 FT_Stroker_ExportBorder。
// 名称：FT_Stroker_Export
// 地址：0x207bc
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FT_Stroker_Export(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FT_Stroker_ExportBorder(param_1,0,param_2);
  FT_Stroker_ExportBorder(param_1,1,param_2,param_4);
  return;
}
