// 功能：调用 operator_new 分配对象存储空间。
// 名称：makeDecoder
// 地址：0x415bbbe4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::makeDecoder(QFlags<QTextCodec::ConversionFlag>) const */

QTextDecoder * __thiscall QTextCodec::makeDecoder(QTextCodec *this,undefined4 param_2)

{
  QTextDecoder *pQVar1;

  pQVar1 = operator_new(0x20);
  QTextDecoder::QTextDecoder(pQVar1,this,param_2);
  return pQVar1;
}
