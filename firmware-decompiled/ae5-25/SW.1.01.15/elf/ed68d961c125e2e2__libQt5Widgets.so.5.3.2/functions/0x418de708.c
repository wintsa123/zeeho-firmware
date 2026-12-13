// 功能：功能未能确认；可见对 QWidget::isEnabled、QWidget::changeEvent 的调用。
// 名称：changeEvent
// 地址：0x418de708
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QGroupBox::changeEvent(QEvent*) */

void __thiscall QGroupBox::changeEvent(QGroupBox *this,QEvent *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;

  sVar1 = *(short *)(param_1 + 8);
  iVar3 = *(int *)(this + 4);
  if (sVar1 == 0x62) {
    if (((*(char *)(iVar3 + 0x109) != '\0') && (iVar2 = QWidget::isEnabled(), iVar2 != 0)) &&
       (*(char *)(iVar3 + 0x10a) == '\0')) {
      FUN_418de180(iVar3);
    }
  }
  else if ((sVar1 == 0x61) || (sVar1 == 100)) {
    FUN_418dde84(iVar3);
  }
  QWidget::changeEvent((QWidget *)this,param_1);
  return;
}
