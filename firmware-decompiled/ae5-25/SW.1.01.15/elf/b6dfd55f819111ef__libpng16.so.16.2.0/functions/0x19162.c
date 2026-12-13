// 功能：功能未能确认；函数体调用了 FUN_00021356。
// 名称：png_progressive_combine_row
// 地址：0x19162
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_progressive_combine_row(int param_1,undefined4 param_2,int param_3)

{
  if ((param_1 == 0) || (param_3 == 0)) {
    return;
  }
  FUN_00021356(param_1,param_2,1);
  return;
}
