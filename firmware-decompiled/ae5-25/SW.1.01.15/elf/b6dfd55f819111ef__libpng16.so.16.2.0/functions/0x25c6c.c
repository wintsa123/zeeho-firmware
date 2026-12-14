// 功能：内部函数：作为内部辅助例程执行数据处理；调用 png_warning、FUN_0002580a，使用字符串 "Invalid sRGB rendering intent specified"，根据条件分支处理。
// 名称：FUN_00025c6c
// 地址：0x25c6c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00025c6c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (3 < param_2) {
    png_warning(param_1,"Invalid sRGB rendering intent specified",param_3,param_4,param_1);
  }
  local_14 = CONCAT31(local_14._1_3_,(char)param_2);
  FUN_0002580a(param_1,0x73524742,&local_14,1);
  return;
}
