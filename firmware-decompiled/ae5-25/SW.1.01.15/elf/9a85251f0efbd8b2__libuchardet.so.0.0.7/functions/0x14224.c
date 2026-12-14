// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001394c、FUN_000141f0、FUN_00011fe8、operator_new、FUN_000138a4，操作全局量 PTR_FUN_00013188_1_00048c60、DAT_000489a4，读写参数对象字段，返回处理结果。
// 名称：FUN_00014224
// 地址：0x14224
// 组件：libuchardet.so.0.0.7
// 反编译器：Ghidra 12.2

undefined4 * FUN_00014224(undefined4 *param_1,undefined1 param_2)

{
  void *pvVar1;

  FUN_0001394c(param_1);
  *param_1 = &PTR_FUN_00013188_1_00048c60;
  FUN_000141f0(param_1 + 3);
  FUN_00011fe8(param_1 + 0xf);
  *(undefined1 *)((int)param_1 + 0x5e) = param_2;
  pvVar1 = operator_new(0x10);
  FUN_000138a4(pvVar1,&DAT_000489a4);
  param_1[1] = pvVar1;
  FUN_00012ef8(param_1);
  return param_1;
}
