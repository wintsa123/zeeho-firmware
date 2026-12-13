// 功能：通过过程链接表转发对 QTemporaryFile::open 的调用。
// 名称：open
// 地址：0x414ceb14
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void QTemporaryFile::open(void)

{
  open();
  return;
}
