// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0009c492、software_interrupt、FUN_000850cc，读写参数对象字段。
// 名称：FUN_0009c494
// 地址：0x9c494
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009c494(int param_1)

{
  FUN_0009c492(*(undefined4 *)(param_1 + 0x3c));
  software_interrupt(0);
  FUN_000850cc();
  return;
}
