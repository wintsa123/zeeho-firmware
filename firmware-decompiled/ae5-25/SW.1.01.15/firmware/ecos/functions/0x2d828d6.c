// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d8284c，读写参数对象字段。
// 名称：FUN_ram_02d828d6
// 地址：0x2d828d6
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d828d6(undefined4 *param_1)

{
  FUN_ram_02d8284c();
  param_1[3] = 2;
  *param_1 = 2;
  *(undefined1 *)(param_1 + 0xc) = 0x55;
  param_1[0xb] = 0xffffffff;
  param_1[10] = 1;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  param_1[0xd] = 48000;
  param_1[0xe] = 16000;
  *(undefined1 *)(param_1 + 0xf) = 0x80;
  *(undefined1 *)((int)param_1 + 0x3d) = 4;
  param_1[0x18] = 1;
  param_1[0x19] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1a] = 0;
  return;
}
