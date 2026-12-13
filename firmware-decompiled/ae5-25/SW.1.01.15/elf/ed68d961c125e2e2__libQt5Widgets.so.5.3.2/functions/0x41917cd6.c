// 功能：调用 QMetaObject::activate 分发 Qt 信号。
// 名称：done
// 地址：0x41917cd6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDialog::done(int) */

void __thiscall QDialog::done(QDialog *this,int param_1)

{
  int iVar1;
  QWidgetPrivate *pQVar2;

  pQVar2 = *(QWidgetPrivate **)(this + 4);
  QWidget::hide((QWidget *)this);
  setResult(this,param_1);
  QWidgetPrivate::close_helper(pQVar2,0);
  QDialogPrivate::resetModalitySetByOpen();
  finished(this,param_1);
  if (param_1 == 1) {
    iVar1 = 1;
  }
  else {
    if (param_1 != 0) {
      return;
    }
    iVar1 = 2;
  }
  QMetaObject::activate((QObject *)this,(QMetaObject *)&staticMetaObject,iVar1,(void **)0x0);
  return;
}
