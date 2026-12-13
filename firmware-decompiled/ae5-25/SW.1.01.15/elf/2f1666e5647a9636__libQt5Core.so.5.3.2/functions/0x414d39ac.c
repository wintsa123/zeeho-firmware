// 功能：发出 QAbstractAnimation 的 currentLoopChanged 信号。
// 名称：currentLoopChanged
// 地址：0x414d39ac
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::currentLoopChanged(int) */

void __thiscall QAbstractAnimation::currentLoopChanged(QAbstractAnimation *this,int param_1)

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
