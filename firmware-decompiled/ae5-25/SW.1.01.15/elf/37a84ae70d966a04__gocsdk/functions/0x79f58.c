// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、VectorUnsignedToFloat、FUN_0007c244，操作全局量 PTR_FUN_000afa68，读写参数对象字段，返回处理结果。
// 名称：FUN_00079f58
// 地址：0x79f58
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_00079f58(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  void *pvVar1;
  uint in_fpscr;
  double dVar2;
  double dVar3;

  *param_1 = &PTR_FUN_000afa68;
  pvVar1 = operator_new(0x50);
  dVar2 = (double)VectorUnsignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
  dVar3 = (double)VectorUnsignedToFloat(param_3,(byte)(in_fpscr >> 0x16) & 3);
  FUN_0007c244(SUB84(dVar2 / dVar3,0),pvVar1,param_2,param_1);
  param_1[1] = pvVar1;
  param_1[5] = param_3;
  *(undefined1 *)(param_1 + 6) = 1;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  return param_1;
}
