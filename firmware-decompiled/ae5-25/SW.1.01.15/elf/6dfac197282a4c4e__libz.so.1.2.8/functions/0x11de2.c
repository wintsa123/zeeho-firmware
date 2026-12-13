// 功能：将调用转交给 FUN_00011b38，不传入参数。
// 名称：adler32_combine
// 地址：0x11de2
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

void adler32_combine(void)

{
  FUN_00011b38();
  return;
}
