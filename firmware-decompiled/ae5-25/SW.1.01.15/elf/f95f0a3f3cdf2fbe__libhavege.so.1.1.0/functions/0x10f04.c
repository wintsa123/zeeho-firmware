// 功能：通过过程链接表转发对 error_exit 的调用。
// 名称：error_exit
// 地址：0x10f04
// 组件：libhavege.so.1.1.0
// 反编译器：Ghidra 12.2

void error_exit(void)

{
  error_exit();
  return;
}
