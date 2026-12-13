// 功能：通过过程链接表转发对 hfDeinit 的调用。
// 名称：hfDeinit
// 地址：0xe5224
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfDeinit(void)

{
  hfDeinit();
  return;
}
