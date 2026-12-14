// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc。
// 名称：FUN_00085270
// 地址：0x85270
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00085270(undefined4 param_1)

{
  software_interrupt(0);
  FUN_000850cc(0xfee1dead,0x28121969,param_1);
  return;
}
