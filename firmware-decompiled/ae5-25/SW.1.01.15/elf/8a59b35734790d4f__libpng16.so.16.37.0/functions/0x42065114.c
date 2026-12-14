// 功能：实现 png_set_sCAL：设置、写入或发送数据；调用 png_warning、FUN_42055eb8、png_set_sCAL_s，使用字符串 "Invalid sCAL width ignored"，根据条件分支处理。
// 名称：png_set_sCAL
// 地址：0x42065114
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void png_set_sCAL(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  double in_d0;
  double in_d1;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [20];

  if (in_d0 <= 0.0) {
    png_warning(param_1,"Invalid sCAL width ignored");
    return;
  }
  if (0.0 < in_d1) {
    FUN_42055eb8(param_1,auStack_48,0x12,5);
    FUN_42055eb8(param_1,auStack_34,0x12,5);
    png_set_sCAL_s(param_1,param_2,param_3,auStack_48,auStack_34);
    return;
  }
  png_warning(param_1,"Invalid sCAL height ignored");
  return;
}
