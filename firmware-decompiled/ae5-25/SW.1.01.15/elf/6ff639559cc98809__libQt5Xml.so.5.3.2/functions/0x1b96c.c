// 功能：通过过程链接表转发对 QString::remove 的调用。
// 名称：remove
// 地址：0x1b96c
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

void QString::remove(void)

{
  remove();
  return;
}
