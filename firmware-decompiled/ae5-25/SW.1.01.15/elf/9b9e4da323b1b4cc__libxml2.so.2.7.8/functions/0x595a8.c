// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x80000000，返回处理结果。
// 名称：FUN_000595a8
// 地址：0x595a8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

uint FUN_000595a8(void)

{
  undefined8 in_d0;
  uint uStack_4;

  uStack_4 = (uint)((ulonglong)in_d0 >> 0x20);
  return uStack_4 & 0x80000000;
}
