// 功能：通过过程链接表转发对 qrand 的调用。
// 名称：qrand
// 地址：0x41ac9464
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void qrand(void)

{
  qrand();
  return;
}
