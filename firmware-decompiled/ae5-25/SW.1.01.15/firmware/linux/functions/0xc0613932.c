// 功能：图形驱动系统接口调用 dump_stack 输出当前内核调用栈。
// 名称：gckOS_DumpCallStack
// 地址：0xc0613932
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_DumpCallStack(void)

{
  dump_stack();
  return 0;
}
