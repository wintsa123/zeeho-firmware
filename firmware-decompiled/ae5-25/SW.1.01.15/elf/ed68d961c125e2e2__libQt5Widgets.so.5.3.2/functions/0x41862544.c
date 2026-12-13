// 功能：通过过程链接表转发对 QGuiApplication::exec 的调用。
// 名称：exec
// 地址：0x41862544
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QGuiApplication::exec(void)

{
  exec();
  return;
}
