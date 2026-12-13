// 功能：发出 DashTheme01 的 sig_clicked_back 信号。
// 名称：sig_clicked_back
// 地址：0x17cc24
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DashTheme01::sig_clicked_back() */

void __thiscall DashTheme01::sig_clicked_back(DashTheme01 *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,1,(void **)0x0);
  return;
}
