// 功能：将调用转交给 tjDecompressHeader2，不传入参数。
// 名称：tjDecompressHeader
// 地址：0x41058
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjDecompressHeader(void)

{
  tjDecompressHeader2();
  return;
}
