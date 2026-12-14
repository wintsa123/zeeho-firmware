// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d5d06a，读写参数对象字段。
// 名称：FUN_ram_02d602be
// 地址：0x2d602be
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d602be(undefined4 param_1,undefined1 *param_2)

{
  undefined1 local_1c;
  undefined1 local_1b;
  byte local_1a;
  undefined1 local_19;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;

  FUN_ram_02d5d06a(param_1,&local_1c);
  param_2[1] = local_1b;
  param_2[0xb] = local_16;
  param_2[8] = local_19;
  param_2[0xc] = local_15;
  param_2[0xd] = local_14;
  param_2[9] = local_18;
  param_2[10] = local_17;
  *param_2 = local_1c;
  *(uint *)(param_2 + 4) = (uint)local_1a;
  return;
}
