// 功能：QTextStream：设置 Codec。
// 名称：setCodec
// 地址：0x4155f20e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextStream::setCodec(char const*) */

void __thiscall QTextStream::setCodec(QTextStream *this,char *param_1)

{
  QTextCodec *pQVar1;
  char *pcStack_14;

  pcStack_14 = param_1;
  QByteArray::QByteArray((QByteArray *)&pcStack_14,param_1,-1);
  pQVar1 = (QTextCodec *)QTextCodec::codecForName((QByteArray *)&pcStack_14);
  FUN_414d7bbc((QByteArray *)&pcStack_14);
  if (pQVar1 != (QTextCodec *)0x0) {
    setCodec(this,pQVar1);
  }
  return;
}
