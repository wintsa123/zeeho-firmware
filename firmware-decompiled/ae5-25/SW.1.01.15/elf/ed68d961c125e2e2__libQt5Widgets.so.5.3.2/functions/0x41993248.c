// 功能：发出 QAbstractSlider 的 rangeChanged 信号。
// 名称：rangeChanged
// 地址：0x41993248
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractSlider::rangeChanged(int, int) */

void __thiscall QAbstractSlider::rangeChanged(QAbstractSlider *this,int param_1,int param_2)

{
  int local_20;
  int aiStack_1c [2];
  void *local_14;
  int *local_10;
  int *local_c;

  local_14 = (void *)0x0;
  local_10 = aiStack_1c;
  local_c = &local_20;
  local_20 = param_2;
  aiStack_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,4,&local_14);
  return;
}
