// 功能：发出 MusicThread 的 signal_update 信号。
// 名称：signal_update
// 地址：0x1815a4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* MusicThread::signal_update(int) */

void __thiscall MusicThread::signal_update(MusicThread *this,int param_1)

{
  int local_14;
  void *local_10;
  int *local_c;

  local_c = &local_14;
  local_10 = (void *)0x0;
  local_14 = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,0,&local_10);
  return;
}
