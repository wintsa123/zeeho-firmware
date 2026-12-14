// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 software_interrupt、FUN_000850cc，根据条件分支处理。
// 名称：FUN_000987e0
// 地址：0x987e0
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000987e0(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 < 0x10000) {
    param_4 = 299;
    software_interrupt(0);
  }
  else {
    param_1 = 0xffffffea;
  }
  FUN_000850cc(param_1,param_2,param_3,param_4);
  return;
}
