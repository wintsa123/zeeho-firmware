// 功能：构造 QIntValidator 对象。
// 名称：QIntValidator
// 地址：0x41bb192c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::QIntValidator(int, int, QObject*) */

QIntValidator * __thiscall
QIntValidator::QIntValidator(QIntValidator *this,int param_1,int param_2,QObject *param_3)

{
  QValidator::QValidator((QValidator *)this,param_3);
  *(int *)(this + 8) = param_1;
  *(int *)(this + 0xc) = param_2;
  *(undefined ***)this = &PTR_metaObject_41bf40b0;
  return this;
}
