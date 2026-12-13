// 功能：通过过程链接表转发对 QFile::open 的调用。
// 名称：open
// 地址：0x304e4
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

void QFile::open(void)

{
  open();
  return;
}
