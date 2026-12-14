// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5e414，读写参数对象字段。
// 名称：FUN_ram_02d60442
// 地址：0x2d60442
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d60442(undefined4 param_1,undefined1 *param_2)

{
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;

  FUN_ram_02d5e414(param_1,&local_14);
  *param_2 = local_14;
  param_2[1] = local_13;
  param_2[2] = local_12;
  return;
}
