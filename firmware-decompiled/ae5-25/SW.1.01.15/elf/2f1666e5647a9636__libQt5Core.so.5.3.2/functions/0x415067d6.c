// 功能：实现 operator<<：处理相关业务逻辑；调用 TEMPNAMEPLACEHOLDERVALUE、QRegExp::pattern、QRegExp::caseSensitivity、QRegExp::patternSyntax、QRegExp::isMinimal，返回处理结果。
// 名称：operator<<
// 地址：0x415067d6
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QRegExp const&) */

undefined4 operator<<(QDataStream *param_1,QRegExp *param_2)

{
  char cVar1;
  QDataStream *pQVar2;
  QDataStream *pQVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  QRegExp *pQStack_14;

  pQVar3 = param_1;
  pQStack_14 = param_2;
  QRegExp::pattern();
  pQVar2 = (QDataStream *)operator<<(param_1,(QString *)&pQStack_14);
  cVar1 = QRegExp::caseSensitivity(param_2);
  pQVar3 = (QDataStream *)QDataStream::operator<<(pQVar2,(int)cVar1,extraout_r2,extraout_r3,pQVar3);
  cVar1 = QRegExp::patternSyntax(param_2);
  pQVar3 = (QDataStream *)QDataStream::operator<<(pQVar3,(int)cVar1);
  cVar1 = QRegExp::isMinimal(param_2);
  uVar4 = QDataStream::operator<<(pQVar3,(int)cVar1);
  FUN_414d7bdc((QString *)&pQStack_14);
  return uVar4;
}
