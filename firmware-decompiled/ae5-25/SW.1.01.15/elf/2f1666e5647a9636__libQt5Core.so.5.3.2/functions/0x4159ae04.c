// 功能：构造 QCoreApplication 对象。
// 名称：QCoreApplication
// 地址：0x4159ae04
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::QCoreApplication(int&, char**, int) */

QCoreApplication * __thiscall
QCoreApplication::QCoreApplication(QCoreApplication *this,int *param_1,char **param_2,int param_3)

{
  QCoreApplicationPrivate *this_00;

  this_00 = operator_new(0x60);
  QCoreApplicationPrivate::QCoreApplicationPrivate(this_00,param_1,param_2,param_3);
  QObject::QObject((QObject *)this,(QObjectPrivate *)this_00,(QObject *)0x0);
  *(undefined ***)this = &PTR_metaObject_41789130;
  init();
  (**(code **)(*QCoreApplicationPrivate::eventDispatcher + 0x60))();
  return this;
}
