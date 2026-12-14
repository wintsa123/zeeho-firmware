// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x1000，返回处理结果。
// 名称：FUN_000cdc32
// 地址：0xcdc32
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint FUN_000cdc32(int param_1)

{
  uint uVar1;

  if (param_1 < 0) {
    uVar1 = (-param_1 >> 1) + param_1 * -2 | 0x1000;
  }
  else {
    uVar1 = param_1 * 2 + (param_1 >> 1);
  }
  return uVar1;
}
