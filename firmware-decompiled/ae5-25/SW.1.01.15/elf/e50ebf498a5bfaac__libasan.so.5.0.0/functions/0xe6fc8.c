// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_000e6fc8
// 地址：0xe6fc8
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

uint FUN_000e6fc8(int param_1)

{
  uint uVar1;

  if ((param_1 - 0x30U & 0xff) < 10) {
    return param_1 - 0x30U;
  }
  if (param_1 - 0x61U < 6) {
    return param_1 - 0x57;
  }
  if (param_1 - 0x41U < 6) {
    uVar1 = param_1 - 0x37;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
