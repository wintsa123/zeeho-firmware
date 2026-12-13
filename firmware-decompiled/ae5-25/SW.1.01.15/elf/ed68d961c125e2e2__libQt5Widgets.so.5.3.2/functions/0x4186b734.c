// 功能：通过过程链接表转发对 QEventLoop::exec 的调用。
// 名称：exec
// 地址：0x4186b734
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void QEventLoop::exec(void)

{
  exec();
  return;
}
