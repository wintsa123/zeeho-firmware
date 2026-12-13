// 功能：构造 QDoubleValidator 对象。
// 名称：QDoubleValidator
// 地址：0x41bb1a88
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::QDoubleValidator(double, double, int, QObject*) */

QDoubleValidator * __thiscall
QDoubleValidator::QDoubleValidator
          (QDoubleValidator *this,double param_1,double param_2,int param_3,QObject *param_4)

{
  QValidatorPrivate *pQVar1;

  pQVar1 = operator_new(0x48);
  FUN_41bb212c();
  *(undefined **)pQVar1 = &DAT_41bf06a0;
  *(undefined4 *)(pQVar1 + 0x44) = 1;
  QValidator::QValidator((QValidator *)this,pQVar1,param_4);
  *(double *)(this + 8) = param_1;
  *(int *)(this + 0x18) = param_3;
  *(undefined ***)this = &PTR_metaObject_41bf40f4;
  *(double *)(this + 0x10) = param_2;
  return this;
}
