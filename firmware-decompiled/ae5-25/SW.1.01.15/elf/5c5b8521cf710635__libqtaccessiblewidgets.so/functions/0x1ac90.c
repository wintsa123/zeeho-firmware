// 功能：通过过程链接表转发对 QString::append 的调用。
// 名称：append
// 地址：0x1ac90
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

void QString::append(void)

{
  append();
  return;
}
