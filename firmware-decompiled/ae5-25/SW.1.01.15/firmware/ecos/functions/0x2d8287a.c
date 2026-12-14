// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8284c，读写参数对象字段。
// 名称：FUN_ram_02d8287a
// 地址：0x2d8287a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d8287a(undefined4 *param_1)

{
  FUN_ram_02d8284c();
  param_1[0xb] = 0xffffffff;
  param_1[3] = 1;
  *param_1 = 1;
  param_1[10] = 1;
  param_1[4] = 0;
  param_1[0xd] = 0x780;
  param_1[0x27] = 1;
  param_1[0xe] = 0x440;
  param_1[0x25] = 0;
  param_1[0x26] = 0x1e;
  param_1[0x28] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)((int)param_1 + 0xb9) = 2;
  param_1[0x29] = 0;
  return;
}
