// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：baseKeyEvent
// 地址：0x41eabf38
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::baseKeyEvent(int, bool) */

void __thiscall BaseControl::baseKeyEvent(BaseControl *this,int param_1,bool param_2)

{
  undefined1 local_1d;
  int local_1c [2];
  void *local_14;
  int *local_10;
  undefined1 *local_c;

  local_10 = local_1c;
  local_c = &local_1d;
  local_14 = (void *)0x0;
  local_1d = param_2;
  local_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,0,&local_14);
  return;
}
