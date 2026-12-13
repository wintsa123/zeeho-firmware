// 功能：发出 BaseWidget 的 sig_dialogInitfinish 信号。
// 名称：sig_dialogInitfinish
// 地址：0x17eff0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::sig_dialogInitfinish() */

void __thiscall BaseWidget::sig_dialogInitfinish(BaseWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,4,(void **)0x0);
  return;
}
