// 功能：功能未能确认；可见对 value、QWidget::setCursor 的调用。
// 名称：reset
// 地址：0x4191b458
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::reset() */

void __thiscall QProgressDialog::reset(QProgressDialog *this)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  iVar1 = value(this);
  if ((-1 < iVar1) && (*(QCursor **)(*(int *)(this + 4) + 8) != (QCursor *)0x0)) {
    QWidget::setCursor(*(QCursor **)(*(int *)(this + 4) + 8));
  }
  if ((*(char *)(iVar2 + 0x180) != '\0') || (*(char *)(iVar2 + 0x182) != '\0')) {
    QWidget::hide((QWidget *)this);
  }
  QProgressBar::reset(*(QProgressBar **)(iVar2 + 0x15c));
  *(undefined2 *)(iVar2 + 0x164) = 0;
  QTimer::stop();
  if (((*(int *)(iVar2 + 0x184) != 0) && (*(int *)(*(int *)(iVar2 + 0x184) + 4) != 0)) &&
     (*(int *)(iVar2 + 0x188) != 0)) {
    QMetaObject::invokeMethod
              (this,"_q_disconnectOnClose",2,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);
  }
  return;
}
