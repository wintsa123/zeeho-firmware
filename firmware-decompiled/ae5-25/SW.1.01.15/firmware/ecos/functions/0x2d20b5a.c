// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d2c326、FUN_ram_02d2c378，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02d20b5a
// 地址：0x2d20b5a
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d20b5a(undefined4 *param_1)

{
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  int local_20;
  int local_1c;
  undefined4 local_14;

  FUN_ram_02d2c326(1);
  FUN_ram_02d2c378(&local_30);
  *param_1 = local_24;
  param_1[2] = local_30;
  param_1[3] = local_2c;
  param_1[4] = local_14;
  param_1[1] = local_20 + local_1c;
  return 0;
}
