// 功能：通过过程链接表转发对 aws_debug_break 的调用。
// 名称：aws_debug_break
// 地址：0x2eeb0c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_debug_break(void)

{
  aws_debug_break();
  return;
}
