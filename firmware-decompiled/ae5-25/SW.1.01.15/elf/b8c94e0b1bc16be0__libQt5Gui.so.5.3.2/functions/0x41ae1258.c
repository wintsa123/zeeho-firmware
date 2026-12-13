// 功能：构造 QGuiApplication 对象。
// 名称：QGuiApplication
// 地址：0x41ae1258
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGuiApplication::QGuiApplication(int&, char**, int) */

QGuiApplication * __thiscall
QGuiApplication::QGuiApplication(QGuiApplication *this,int *param_1,char **param_2,int param_3)

{
  QGuiApplicationPrivate *this_00;

  this_00 = operator_new(0x8c);
  QGuiApplicationPrivate::QGuiApplicationPrivate(this_00,param_1,param_2,param_3);
  QCoreApplication::QCoreApplication((QCoreApplication *)this,(QCoreApplicationPrivate *)this_00);
  *(undefined ***)this = &PTR_metaObject_41bf1070;
  QGuiApplicationPrivate::init(*(QGuiApplicationPrivate **)(this + 4));
  (**(code **)(*QCoreApplicationPrivate::eventDispatcher + 0x60))();
  return this;
}
