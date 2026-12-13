// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：progressUnZIP
// 地址：0x185bc4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Upgrade::progressUnZIP(int) */

void __thiscall Upgrade::progressUnZIP(Upgrade *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,10,&local_10);
  return;
}
