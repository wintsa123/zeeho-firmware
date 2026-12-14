// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x7ff、0x7fff，返回处理结果。
// 名称：FUN_0006cd5a
// 地址：0x6cd5a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_0006cd5a(uint param_1)

{
  return (param_1 & 0x7ff) * (uint)(byte)(&_LANCHOR0)[(param_1 & 0x7fff) >> 0xc];
}
