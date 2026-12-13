// 功能：功能未能确认；可见对 QTimer::stop、QWidget::show 的调用。
// 名称：forceShow
// 地址：0x4191b722
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::forceShow() */

void __thiscall QProgressDialog::forceShow(QProgressDialog *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  QTimer::stop();
  if ((*(char *)(iVar1 + 0x164) == '\0') && (*(char *)(iVar1 + 0x165) == '\0')) {
    QWidget::show((QWidget *)this);
    *(undefined1 *)(iVar1 + 0x164) = 1;
  }
  return;
}
