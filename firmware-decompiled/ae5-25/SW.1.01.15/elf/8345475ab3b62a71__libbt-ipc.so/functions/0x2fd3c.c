// 功能：通过过程链接表转发对 console_init 的调用。
// 名称：console_init
// 地址：0x2fd3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void console_init(void)

{
  console_init();
  return;
}
