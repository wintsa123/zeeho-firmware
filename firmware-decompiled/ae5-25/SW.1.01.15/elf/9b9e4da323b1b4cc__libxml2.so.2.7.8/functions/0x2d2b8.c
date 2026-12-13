// 功能：通过过程链接表转发对 __xmlRaiseError 的调用。
// 名称：__xmlRaiseError
// 地址：0x2d2b8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void __xmlRaiseError(void)

{
  __xmlRaiseError();
  return;
}
