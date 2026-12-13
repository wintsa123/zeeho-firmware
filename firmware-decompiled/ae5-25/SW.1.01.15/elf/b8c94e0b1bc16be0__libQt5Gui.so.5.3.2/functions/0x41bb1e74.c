// 功能：构造 QRegExpValidator 对象。
// 名称：QRegExpValidator
// 地址：0x41bb1e74
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRegExpValidator::QRegExpValidator(QObject*) */

QRegExpValidator * __thiscall
QRegExpValidator::QRegExpValidator(QRegExpValidator *this,QObject *param_1)

{
  QRegExpValidator *pQVar1;
  QObject *local_14;

  pQVar1 = this;
  local_14 = param_1;
  QValidator::QValidator((QValidator *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf4138;
  local_14 = (QObject *)QString::fromLatin1_helper(".*",2);
  QRegExp::QRegExp((QRegExp *)(this + 8),&local_14,1,0,pQVar1);
  FUN_41ad6ade(&local_14);
  return this;
}
