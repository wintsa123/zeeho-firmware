// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、VectorSignedToFloat、FUN_41986c48、FUN_419865c8，读写参数对象字段。
// 名称：FUN_4198320c
// 地址：0x4198320c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_4198320c(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  void *pvVar1;
  uint in_fpscr;
  undefined4 *local_30;
  undefined4 local_2c [2];

  local_30 = operator_new(8);
  local_2c[0] = VectorSignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  *local_30 = 0;
  local_30[1] = 0;
  FUN_41986c48(param_3,&local_30,local_2c);
  pvVar1 = operator_new(0x18);
  FUN_419865c8();
  local_2c[0] = 0x3f800000;
  FUN_41986c48(pvVar1,&local_30,local_2c);
  *(undefined4 *)((int)pvVar1 + 8) = 0;
  *(undefined4 *)((int)pvVar1 + 4) = param_1;
  *param_2 = local_30;
  param_2[1] = pvVar1;
  return param_2;
}
