// 功能：功能未能确认；可见对 QWidget::isEnabled、setDown 的调用。
// 名称：changeEvent
// 地址：0x418c0124
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractButton::changeEvent(QEvent*) */

void __thiscall QAbstractButton::changeEvent(QAbstractButton *this,QEvent *param_1)

{
  int iVar1;

  if (*(short *)(param_1 + 8) == 0x62) {
    iVar1 = QWidget::isEnabled();
    if (iVar1 == 0) {
      setDown(this,false);
    }
  }
  else {
    iVar1 = *(int *)(this + 4);
    *(undefined4 *)(iVar1 + 300) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x130) = 0xffffffff;
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
