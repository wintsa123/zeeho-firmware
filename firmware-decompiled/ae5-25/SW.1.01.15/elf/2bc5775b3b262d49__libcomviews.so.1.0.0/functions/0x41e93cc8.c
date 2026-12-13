// 功能：通过过程链接表转发对 QImage::setPixel 的调用。
// 名称：setPixel
// 地址：0x41e93cc8
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void QImage::setPixel(int param_1,int param_2,uint param_3)

{
  setPixel(param_1,param_2,param_3);
  return;
}
