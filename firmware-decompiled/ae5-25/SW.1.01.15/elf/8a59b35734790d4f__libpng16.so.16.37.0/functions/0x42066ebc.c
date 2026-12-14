// 功能：实现 png_convert_from_time_t：转换、编码或序列化数据；调用 gmtime、png_convert_from_struct_tm。
// 名称：png_convert_from_time_t
// 地址：0x42066ebc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_convert_from_time_t(undefined4 param_1,time_t param_2)

{
  tm *ptVar1;
  time_t local_c;

  local_c = param_2;
  ptVar1 = gmtime(&local_c);
  png_convert_from_struct_tm(param_1,ptVar1);
  return;
}
