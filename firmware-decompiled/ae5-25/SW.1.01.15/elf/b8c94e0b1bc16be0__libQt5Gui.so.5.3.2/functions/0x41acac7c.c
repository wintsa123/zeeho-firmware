// 功能：通过过程链接表转发对 QImage::setPixel 的调用。
// 名称：setPixel
// 地址：0x41acac7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void __thiscall QImage::setPixel(QImage *this,int param_1,int param_2,uint param_3)

{
  setPixel(this,param_1,param_2,param_3);
  return;
}
