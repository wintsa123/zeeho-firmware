// 功能：构造 QApplication 对象。
// 名称：QApplication
// 地址：0x41871104
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QApplication::QApplication(int&, char**, int) */

QApplication * __thiscall
QApplication::QApplication(QApplication *this,int *param_1,char **param_2,int param_3)

{
  QApplicationPrivate *this_00;

  this_00 = operator_new(0xc0);
  QApplicationPrivate::QApplicationPrivate(this_00,param_1,param_2,param_3);
  QGuiApplication::QGuiApplication((QGuiApplication *)this,(QGuiApplicationPrivate *)this_00);
  *(undefined ***)this = &PTR_metaObject_41a28434;
  QApplicationPrivate::construct(*(QApplicationPrivate **)(this + 4));
  return this;
}
