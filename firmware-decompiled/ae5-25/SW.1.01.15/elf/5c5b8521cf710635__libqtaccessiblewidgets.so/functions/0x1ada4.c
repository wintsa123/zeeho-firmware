// 功能：通过过程链接表转发对 QLabel::movie 的调用。
// 名称：movie
// 地址：0x1ada4
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QLabel::movie(void)

{
  movie();
  return;
}
