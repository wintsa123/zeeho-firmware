// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00018ff0、FUN_0002947c，操作全局量 PTR_FUN_000297b8_1_00054684、DAT_0005465c，读写参数对象字段，返回处理结果。
// 名称：FUN_000294fc
// 地址：0x294fc
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 * FUN_000294fc(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;

  *param_1 = &PTR_FUN_000297b8_1_00054684;
  param_1[1] = 0;
  puVar1 = (undefined4 *)FUN_00018ff0(param_3,0x4018);
  FUN_0002947c(puVar1,param_2,0);
  *puVar1 = &DAT_0005465c;
  param_1[2] = puVar1;
  return param_1;
}
