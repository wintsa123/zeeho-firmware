// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00115a58，读写参数对象字段，使用常量 0x1010101、0x101。
// 名称：FUN_000ef13c
// 地址：0xef13c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000ef13c(undefined1 *param_1)

{
  *(undefined4 *)(param_1 + 0xc) = 0x1010101;
  *(undefined4 *)(param_1 + 0x10) = 0x101;
  *(undefined **)(param_1 + 0x18) = &DAT_00115a58;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  return;
}
