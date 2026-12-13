// 功能：功能未能确认；函数体调用了 FUN_42063c90。
// 名称：png_progressive_combine_row
// 地址：0x42059d18
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_progressive_combine_row(int param_1,undefined4 param_2,int param_3)

{
  if (param_3 == 0 || param_1 == 0) {
    return;
  }
  FUN_42063c90(param_1,param_2,1);
  return;
}
