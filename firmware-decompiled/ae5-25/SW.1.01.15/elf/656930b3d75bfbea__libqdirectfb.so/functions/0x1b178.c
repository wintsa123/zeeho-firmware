// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_0001b178
// 地址：0x1b178
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

uint FUN_0001b178(uint param_1)

{
  uint uVar1;

  uVar1 = param_1 & 1;
  if ((int)(param_1 << 0x1d) < 0) {
    uVar1 = uVar1 | 4;
  }
  if ((int)(param_1 << 0x1e) < 0) {
    uVar1 = uVar1 | 2;
  }
  return uVar1;
}
