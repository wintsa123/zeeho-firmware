// 功能：通过过程链接表转发对 __kfifo_init 的调用。
// 名称：__kfifo_init
// 地址：0xe5d50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void __kfifo_init(void)

{
  __kfifo_init();
  return;
}
