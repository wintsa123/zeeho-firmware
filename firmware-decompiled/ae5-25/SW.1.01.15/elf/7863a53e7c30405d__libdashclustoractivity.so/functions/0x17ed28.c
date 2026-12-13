// 功能：发出 BaseTheme 的 sig_click_back 信号。
// 名称：sig_click_back
// 地址：0x17ed28
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseTheme::sig_click_back() */

void __thiscall BaseTheme::sig_click_back(BaseTheme *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,2,(void **)0x0);
  return;
}
