// 功能：通过过程链接表转发对 QScrollEvent::contentPos 的调用。
// 名称：contentPos
// 地址：0x640fc
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QScrollEvent::contentPos(void)

{
  contentPos();
  return;
}
