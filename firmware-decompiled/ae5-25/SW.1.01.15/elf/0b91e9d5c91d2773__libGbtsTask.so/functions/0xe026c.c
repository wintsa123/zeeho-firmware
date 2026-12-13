// 功能：通过过程链接表转发对 attlib_free 的调用。
// 名称：attlib_free
// 地址：0xe026c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void attlib_free(void)

{
  attlib_free();
  return;
}
