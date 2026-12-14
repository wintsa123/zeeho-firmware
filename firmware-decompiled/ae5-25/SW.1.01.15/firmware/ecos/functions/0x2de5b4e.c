// 功能：内部函数：作为内部辅助例程执行数据处理；返回处理结果。
// 名称：FUN_ram_02de5b4e
// 地址：0x2de5b4e
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02de5b4e(uint param_1)

{
  return (param_1 >> 8 & 0xff) << 0x10 | param_1 << 0x18 | param_1 << 0x18 |
         (param_1 >> 0x10 & 0xff) << 8;
}
