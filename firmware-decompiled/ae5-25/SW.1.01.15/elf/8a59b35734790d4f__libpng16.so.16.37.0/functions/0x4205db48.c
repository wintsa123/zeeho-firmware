// 功能：实现 png_set_alpha_mode：设置、写入或发送数据；调用 FUN_4205d788、png_set_alpha_mode_fixed。
// 名称：png_set_alpha_mode
// 地址：0x4205db48
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_alpha_mode(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_4205d788();
  png_set_alpha_mode_fixed(param_1,param_2,uVar1,param_4);
  return;
}
