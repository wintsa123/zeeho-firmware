// 功能：功能未能确认；可见对 QString、section 的调用。
// 名称：section
// 地址：0x414e7718
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::section(QChar, int, int, QFlags<QString::SectionFlag>) const */

undefined4
QString::section(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  QString aQStack_1c [8];

  QString(aQStack_1c,param_3);
  section(param_1,param_2,aQStack_1c,param_4,param_5,param_6);
  FUN_414d7bdc(aQStack_1c);
  return param_1;
}
