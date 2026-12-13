// 功能：将调用转交给 tjDecompressToYUV2，不传入参数。
// 名称：tjDecompressToYUV
// 地址：0x4379c
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void tjDecompressToYUV(void)

{
  tjDecompressToYUV2();
  return;
}
