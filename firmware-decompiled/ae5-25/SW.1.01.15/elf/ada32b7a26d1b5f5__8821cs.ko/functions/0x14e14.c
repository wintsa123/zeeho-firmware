// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_00014e14
// 地址：0x14e14
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

uint FUN_00014e14(uint param_1)

{
  return (param_1 & 8) << 1 |
         (param_1 >> 1 & 8 | param_1 << 7 | param_1 >> 7) & 0xff | param_1 >> 3 & 4 |
         param_1 >> 5 & 2 | (param_1 & 2) << 5 | (param_1 & 4) << 3;
}
