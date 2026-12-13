// 功能：构造 QCoreApplication 对象。
// 名称：QCoreApplication
// 地址：0x4159add0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::QCoreApplication(QCoreApplicationPrivate&) */

QCoreApplication * __thiscall
QCoreApplication::QCoreApplication(QCoreApplication *this,QCoreApplicationPrivate *param_1)

{
  QObject::QObject((QObject *)this,(QObjectPrivate *)param_1,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41789130;
  init();
  return this;
}
