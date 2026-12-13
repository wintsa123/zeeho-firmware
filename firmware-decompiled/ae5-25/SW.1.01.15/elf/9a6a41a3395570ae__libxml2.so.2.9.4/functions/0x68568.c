// 功能：功能未能确认；可见对 NAN 的调用。
// 名称：xmlXPathIsNaN
// 地址：0x68568
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

bool xmlXPathIsNaN(void)

{
  double in_d0;

  return NAN(in_d0);
}
