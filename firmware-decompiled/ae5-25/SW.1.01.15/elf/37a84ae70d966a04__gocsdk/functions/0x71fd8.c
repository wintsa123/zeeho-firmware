// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 PTR_FUN_000af8e8，读写参数对象字段。
// 名称：FUN_00071fd8
// 地址：0x71fd8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00071fd8(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_000af8e8;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  *(undefined1 *)((int)param_1 + 0x1e) = 0;
  *(undefined1 *)((int)param_1 + 0x1f) = 0;
  param_1[8] = 0;
  return;
}
