// 功能：通过过程链接表转发对 aws_thread_current_at_exit 的调用。
// 名称：aws_thread_current_at_exit
// 地址：0x2ec624
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_thread_current_at_exit(void)

{
  aws_thread_current_at_exit();
  return;
}
