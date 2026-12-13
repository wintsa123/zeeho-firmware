// 功能：通过过程链接表转发对 havege_destroy 的调用。
// 名称：havege_destroy
// 地址：0x10ed0
// 组件：haveged
// 反编译器：Ghidra 12.2

void havege_destroy(void)

{
  havege_destroy();
  return;
}
