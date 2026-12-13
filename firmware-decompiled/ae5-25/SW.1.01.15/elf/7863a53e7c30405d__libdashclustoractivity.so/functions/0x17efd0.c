// 功能：发出 BaseWidget 的 sig_dialogCreatefinish 信号。
// 名称：sig_dialogCreatefinish
// 地址：0x17efd0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::sig_dialogCreatefinish() */

void __thiscall BaseWidget::sig_dialogCreatefinish(BaseWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,3,(void **)0x0);
  return;
}
