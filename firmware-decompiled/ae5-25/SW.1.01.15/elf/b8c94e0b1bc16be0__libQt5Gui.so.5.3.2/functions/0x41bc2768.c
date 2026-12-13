// 功能：发出 QDoubleValidator 的 notationChanged 信号。
// 名称：notationChanged
// 地址：0x41bc2768
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::notationChanged(QDoubleValidator::Notation) */

void __thiscall QDoubleValidator::notationChanged(QDoubleValidator *this,undefined4 param_2)

{
  undefined4 local_14;
  void *local_10;
  undefined4 *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_2;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,3,&local_10);
  return;
}
