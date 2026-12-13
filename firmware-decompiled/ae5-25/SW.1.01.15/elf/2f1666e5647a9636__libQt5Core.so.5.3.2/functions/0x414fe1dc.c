// 功能：功能未能确认；可见对 QLocale::name 的调用。
// 名称：operator<<
// 地址：0x414fe1dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* TEMPNAMEPLACEHOLDERVALUE(QDataStream&, QLocale const&) */

QDataStream * operator<<(QDataStream *param_1,QLocale *param_2)

{
  QLocale *apQStack_14 [2];

  apQStack_14[0] = param_2;
  QLocale::name();
  operator<<(param_1,(QString *)apQStack_14);
  FUN_414d7bdc((QString *)apQStack_14);
  return param_1;
}
