// 功能：通过过程链接表转发对 QObject::sender 的调用。
// 名称：sender
// 地址：0x41862510
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QObject::sender(void)

{
  sender();
  return;
}
