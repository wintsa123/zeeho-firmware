// 功能：通过过程链接表转发对 __xmlRandom 的调用。
// 名称：__xmlRandom
// 地址：0x2f254
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void __xmlRandom(void)

{
  __xmlRandom();
  return;
}
