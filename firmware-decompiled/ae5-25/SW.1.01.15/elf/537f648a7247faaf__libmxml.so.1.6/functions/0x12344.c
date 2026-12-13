// 功能：通过过程链接表转发对 mxml_error 的调用。
// 名称：mxml_error
// 地址：0x12344
// 组件：libmxml.so.1.6
// 反编译器：Ghidra 12.2

void mxml_error(void)

{
  mxml_error();
  return;
}
