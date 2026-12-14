// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418defc0、FUN_418910dc，读写参数对象字段，返回处理结果。
// 名称：FUN_418df0b6
// 地址：0x418df0b6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418df0b6(int *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined4 extraout_s2;
  undefined4 extraout_s3;
  int local_30;
  int local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  FUN_418defc0(param_2);
  local_20 = extraout_s0;
  local_1c = extraout_s1;
  local_18 = extraout_s2;
  local_14 = extraout_s3;
  FUN_418910dc(&local_30,&local_20);
  iVar1 = param_3[1];
  *param_1 = *param_3 - local_30;
  param_1[1] = iVar1 - local_2c;
  return param_1;
}
