// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003ef2c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023c28
// 地址：0x23c28
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

uint FUN_00023c28(int param_1,int param_2)

{
  if (param_2 - 1U < DAT_0003ef2c) {
    return 0;
  }
  return *(uint *)(((param_2 - 1U) - DAT_0003ef2c) * 0xc + param_1 + 0x20) & 1 ^ 1;
}
