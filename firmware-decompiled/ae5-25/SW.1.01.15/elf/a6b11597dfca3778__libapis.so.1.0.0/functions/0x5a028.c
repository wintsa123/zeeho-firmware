// 功能：发出 DisplayControl 的 fullScreenChanged 信号。
// 名称：fullScreenChanged
// 地址：0x5a028
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControl::fullScreenChanged(bool) */

void DisplayControl::fullScreenChanged(bool param_1)

{
  undefined1 local_11;
  void *local_10;
  undefined1 *local_c;

  local_c = &local_11;
  local_10 = (void *)0x0;
  QMetaObject::activate((QObject *)(uint)param_1,(QMetaObject *)&staticMetaObject,0,&local_10);
  return;
}
