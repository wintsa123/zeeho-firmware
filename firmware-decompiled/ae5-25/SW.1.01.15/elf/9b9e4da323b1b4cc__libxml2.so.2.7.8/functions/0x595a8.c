// 功能：功能未能确认；可见返回表达式 uStack_4 & 0x80000000。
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
