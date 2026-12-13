// 功能：QProgressDialog：设置 MinimumDuration。
// 名称：setMinimumDuration
// 地址：0x4191b6ce
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QProgressDialog::setMinimumDuration(int) */

void __thiscall QProgressDialog::setMinimumDuration(QProgressDialog *this,int param_1)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(this + 4);
  *(int *)(iVar2 + 0x17c) = param_1;
  iVar1 = QProgressBar::value(*(QProgressBar **)(iVar2 + 0x15c));
  if (iVar1 == 0) {
    QTimer::stop();
    QTimer::start(*(int *)(iVar2 + 0x160));
    return;
  }
  return;
}
