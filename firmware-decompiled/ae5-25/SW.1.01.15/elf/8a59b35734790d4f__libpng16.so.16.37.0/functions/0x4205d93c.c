// 功能：实现 png_set_background：设置、写入或发送数据；调用 FUN_4205643c、png_set_background_fixed，使用字符串 "png_set_background"。
// 名称：png_set_background
// 地址：0x4205d93c
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_background(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_4205643c(param_1,"png_set_background");
  png_set_background_fixed(param_1,param_2,param_3,param_4,uVar1);
  return;
}
