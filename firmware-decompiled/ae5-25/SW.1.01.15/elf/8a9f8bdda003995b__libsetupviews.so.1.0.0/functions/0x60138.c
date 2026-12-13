// 功能：通过过程链接表转发对 BaseBar::refreshComBar 的调用。
// 名称：refreshComBar
// 地址：0x60138
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void BaseBar::refreshComBar(void)

{
  refreshComBar();
  return;
}
