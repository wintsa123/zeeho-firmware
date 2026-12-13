// 功能：SmartPhoneListView：设置 IndexPress。
// 名称：setIndexPress
// 地址：0xa75b8
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SmartPhoneListView::setIndexPress(int, bool) */

void __thiscall SmartPhoneListView::setIndexPress(SmartPhoneListView *this,int param_1,bool param_2)

{
  undefined1 local_1d;
  int local_1c [2];
  void *local_14;
  int *local_10;
  undefined1 *local_c;

  local_14 = (void *)0x0;
  local_10 = local_1c;
  local_c = &local_1d;
  local_1d = param_2;
  local_1c[0] = param_1;
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,2,&local_14);
  return;
}
