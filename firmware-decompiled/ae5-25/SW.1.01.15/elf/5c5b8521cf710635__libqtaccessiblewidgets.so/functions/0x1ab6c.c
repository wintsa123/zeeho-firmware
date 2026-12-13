// 功能：通过过程链接表转发对 QColor::green 的调用。
// 名称：green
// 地址：0x1ab6c
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QColor::green(void)

{
  green();
  return;
}
