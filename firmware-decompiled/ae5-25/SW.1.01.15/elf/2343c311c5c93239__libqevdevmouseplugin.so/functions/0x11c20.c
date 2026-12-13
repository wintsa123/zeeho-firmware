// 功能：通过过程链接表转发对 QDir::setFilter 的调用。
// 名称：setFilter
// 地址：0x11c20
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

void QDir::setFilter(void)

{
  setFilter();
  return;
}
