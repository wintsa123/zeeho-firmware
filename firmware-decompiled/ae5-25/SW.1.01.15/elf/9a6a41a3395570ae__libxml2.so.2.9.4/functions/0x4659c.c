// 功能：将调用转交给 xmlParseBalancedChunkMemoryRecover，不传入参数。
// 名称：xmlParseBalancedChunkMemory
// 地址：0x4659c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlParseBalancedChunkMemory(void)

{
  xmlParseBalancedChunkMemoryRecover();
  return;
}
