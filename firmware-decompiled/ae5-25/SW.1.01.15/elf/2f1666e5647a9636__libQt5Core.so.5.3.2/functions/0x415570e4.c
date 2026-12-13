// 功能：构造 QFileInfo 对象。
// 名称：QFileInfo
// 地址：0x415570e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::QFileInfo(QDir const&, QString const&) */

QFileInfo * __thiscall QFileInfo::QFileInfo(QFileInfo *this,QDir *param_1,QString *param_2)

{
  void *pvVar1;
  QDir *pQStack_14;

  pQStack_14 = param_1;
  QDir::filePath((QString *)&pQStack_14);
  pvVar1 = operator_new(0x88);
  FUN_41557bac(pvVar1,(QString *)&pQStack_14);
  FUN_41557b98(this,pvVar1);
  FUN_414d7bdc((QString *)&pQStack_14);
  return this;
}
