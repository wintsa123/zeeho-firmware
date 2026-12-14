// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414f5538，返回处理结果。
// 名称：FUN_414f5570
// 地址：0x414f5570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

byte FUN_414f5570(void)

{
  byte bVar1;

  bVar1 = FUN_414f5538();
  return bVar1 ^ 1;
}
