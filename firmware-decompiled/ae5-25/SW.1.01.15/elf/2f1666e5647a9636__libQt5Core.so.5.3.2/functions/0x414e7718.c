// 功能：实现 section：处理相关业务逻辑；调用 QString::section、QString、FUN_414d7bdc，返回处理结果。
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
