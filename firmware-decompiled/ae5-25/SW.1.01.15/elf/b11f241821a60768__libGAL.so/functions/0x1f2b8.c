// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00055524，读写参数对象字段。
// 名称：FUN_0001f2b8
// 地址：0x1f2b8
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void FUN_0001f2b8(int param_1)

{
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  DAT_00055524 = DAT_00055524 + 2;
  return;
}
