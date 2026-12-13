// 功能：调用 operator_new 分配对象存储空间。
// 名称：makeEncoder
// 地址：0x415bbb5a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextCodec::makeEncoder(QFlags<QTextCodec::ConversionFlag>) const */

QTextEncoder * __thiscall QTextCodec::makeEncoder(QTextCodec *this,undefined4 param_2)

{
  QTextEncoder *pQVar1;

  pQVar1 = operator_new(0x20);
  QTextEncoder::QTextEncoder(pQVar1,this,param_2);
  return pQVar1;
}
