// 功能：功能未能确认；函数体调用了 FUN_000167ac、FUN_00015474。
// 名称：png_set_gAMA_fixed
// 地址：0x22194
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_gAMA_fixed(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;

  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  FUN_000167ac(param_1,param_2 + 0x28);
  FUN_00015474(param_1,param_2,extraout_r2,param_4);
  return;
}
