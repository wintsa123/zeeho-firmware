// 功能：实现 png_set_background：设置、写入或发送数据；调用 FUN_00015f8c、png_set_background_fixed，使用字符串 "png_set_background"。
// 名称：png_set_background
// 地址：0x1bef0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_background(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_00015f8c(param_1,"png_set_background",param_3,param_4,param_1,param_2,param_3);
  png_set_background_fixed(param_1,param_2,param_3,param_4,uVar1);
  return;
}
