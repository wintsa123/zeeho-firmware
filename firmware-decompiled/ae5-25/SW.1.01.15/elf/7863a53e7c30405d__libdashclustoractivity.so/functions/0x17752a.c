// 功能：ecAboutView：显示 Dialog。
// 名称：showDialog
// 地址：0x17752a
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ecAboutView::showDialog(QString) */

void __thiscall ecAboutView::showDialog(ecAboutView *this,undefined4 *param_2)

{
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  undefined4 uVar1;
  ecAboutView *peVar2;
  RefCount *local_14;

  uVar1 = *(undefined4 *)(this + 0x1c);
  local_14 = (RefCount *)*param_2;
  peVar2 = this;
  QtPrivate::RefCount::ref(local_14);
  ComDialog::setMessage(uVar1,(QString *)&local_14,extraout_r2,extraout_r3,peVar2);
  QString::~QString((QString *)&local_14);
  QWidget::show();
  QTimer::start(*(int *)(this + 0x20));
  return;
}
