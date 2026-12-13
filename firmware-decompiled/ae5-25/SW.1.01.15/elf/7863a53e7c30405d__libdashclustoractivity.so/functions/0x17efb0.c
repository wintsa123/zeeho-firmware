// 功能：发出 BaseWidget 的 sig_CustomDialog 信号。
// 名称：sig_CustomDialog
// 地址：0x17efb0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseWidget::sig_CustomDialog() */

void __thiscall BaseWidget::sig_CustomDialog(BaseWidget *this)

{
  QMetaObject::activate((QObject *)this,(QMetaObject *)staticMetaObject,2,(void **)0x0);
  return;
}
