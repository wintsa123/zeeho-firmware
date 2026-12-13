// 功能：通过过程链接表转发对 xmlMallocBreakpoint 的调用。
// 名称：xmlMallocBreakpoint
// 地址：0x2ea90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlMallocBreakpoint(void)

{
  xmlMallocBreakpoint();
  return;
}
