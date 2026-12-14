// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_ram_02e352d6
// 地址：0x2e352d6
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02e352d6(int param_1)

{
  if ((param_1 - 2U < 0xd) && ((1 << (param_1 - 2U & 0x1f) & 0x1bc5U) != 0)) {
    return param_1;
  }
  return 0xe;
}
