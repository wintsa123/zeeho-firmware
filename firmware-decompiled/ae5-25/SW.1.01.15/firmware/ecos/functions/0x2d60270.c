// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5cea6，读写参数对象字段。
// 名称：FUN_ram_02d60270
// 地址：0x2d60270
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d60270(undefined1 *param_1)

{
  undefined1 uStack_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;

  FUN_ram_02d5cea6(&uStack_18);
  param_1[2] = local_15;
  param_1[3] = local_14;
  param_1[5] = local_12;
  param_1[4] = local_13;
  param_1[1] = local_16;
  *param_1 = local_17;
  return;
}
