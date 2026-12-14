// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1048、0x918、0x1090。
// 名称：FUN_000243f4
// 地址：0x243f4
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

void FUN_000243f4(int param_1)

{
  *(int *)(param_1 + 0x1048) = *(int *)(param_1 + 0x918) << 7;
  *(undefined4 *)(param_1 + 0x1090) = 0x10000;
  *(undefined4 *)(param_1 + 0x1094) = 0x10000;
  *(undefined4 *)(param_1 + 0x10a0) = 0x14;
  *(undefined4 *)(param_1 + 0x109c) = 2;
  return;
}
