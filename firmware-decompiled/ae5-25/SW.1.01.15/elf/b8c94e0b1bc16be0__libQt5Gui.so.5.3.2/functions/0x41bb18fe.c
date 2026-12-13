// 功能：构造 QIntValidator 对象。
// 名称：QIntValidator
// 地址：0x41bb18fe
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::QIntValidator(QObject*) */

QIntValidator * __thiscall QIntValidator::QIntValidator(QIntValidator *this,QObject *param_1)

{
  QValidator::QValidator((QValidator *)this,param_1);
  *(undefined ***)this = &PTR_metaObject_41bf40b0;
  *(undefined4 *)(this + 8) = 0x80000000;
  *(undefined4 *)(this + 0xc) = 0x7fffffff;
  return this;
}
