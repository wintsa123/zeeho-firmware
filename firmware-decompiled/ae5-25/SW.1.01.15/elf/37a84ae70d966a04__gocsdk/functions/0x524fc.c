// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_000af660，读写参数对象字段。
// 名称：FUN_000524fc
// 地址：0x524fc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000524fc(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &DAT_000af660;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  param_1[5] = 0;
  return;
}
