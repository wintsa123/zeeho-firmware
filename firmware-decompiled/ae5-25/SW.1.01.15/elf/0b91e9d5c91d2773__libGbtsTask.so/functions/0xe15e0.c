// 功能：通过过程链接表转发对 sm_free 的调用。
// 名称：sm_free
// 地址：0xe15e0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_free(void)

{
  sm_free();
  return;
}
