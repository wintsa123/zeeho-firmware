// 功能：QImageWriter：设置 Gamma。
// 名称：setGamma
// 地址：0x41af9ed0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QImageWriter::setGamma(float) */

void __thiscall QImageWriter::setGamma(QImageWriter *this,float param_1)

{
  *(float *)(*(int *)this + 0x18) = param_1;
  return;
}
