// 功能：实现 png_set_sCAL_fixed：设置、写入或发送数据；调用 FUN_00015e90、png_set_sCAL_s、png_warning，使用字符串 "Invalid sCAL width ignored"，根据条件分支处理。
// 名称：png_set_sCAL_fixed
// 地址：0x22608
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void png_set_sCAL_fixed(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
                       int param_5)

{
  char *pcVar1;
  undefined1 auStack_40 [20];
  undefined1 auStack_2c [20];

  if (param_4 < 1) {
    pcVar1 = "Invalid sCAL width ignored";
  }
  else {
    if (0 < param_5) {
      FUN_00015e90(param_1,auStack_40,0x12);
      FUN_00015e90(param_1,auStack_2c,0x12,param_5);
      png_set_sCAL_s(param_1,param_2,param_3,auStack_40,auStack_2c);
      return;
    }
    pcVar1 = "Invalid sCAL height ignored";
  }
  png_warning(param_1,pcVar1);
  return;
}
