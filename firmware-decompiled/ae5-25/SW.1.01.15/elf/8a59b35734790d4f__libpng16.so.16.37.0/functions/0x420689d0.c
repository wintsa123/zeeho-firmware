// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：png_write_chunk_data
// 地址：0x420689d0
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_write_chunk_data(int param_1,int param_2,int param_3)

{
  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0 || param_3 == 0) {
    return;
  }
  FUN_420664d0();
  FUN_42054d2c(param_1,param_2,param_3);
  return;
}
