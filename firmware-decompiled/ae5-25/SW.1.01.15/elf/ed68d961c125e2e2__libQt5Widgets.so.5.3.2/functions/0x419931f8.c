// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：sliderMoved
// 地址：0x419931f8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::sliderMoved(int) */

void __thiscall QAbstractSlider::sliderMoved(QAbstractSlider *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_10);
  return;
}
