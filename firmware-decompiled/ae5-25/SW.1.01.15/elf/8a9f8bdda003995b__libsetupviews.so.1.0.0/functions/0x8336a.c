// 功能：功能未能确认；可见对 at、QLabel::setText 的调用。
// 名称：nextBtnClicked
// 地址：0x8336a
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDisplayView::nextBtnClicked() */

void __thiscall SetupDisplayView::nextBtnClicked(SetupDisplayView *this)

{
  int iVar1;
  QList<SetupDisplayData*> *this_00;

  iVar1 = *(int *)(this + 0x28);
  *(int *)(this + 0x28) = iVar1 + -1;
  if (iVar1 + -1 < 0) {
    *(int *)(this + 0x28) =
         (*(int *)(*(int *)(this + 0x24) + 0xc) - *(int *)(*(int *)(this + 0x24) + 8)) + -1;
  }
  this_00 = (QList<SetupDisplayData*> *)(this + 0x24);
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QLabel::setText(*(QString **)(*(int *)(this + 0x20) + 0x20));
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setRange(*(int *)(*(int *)(this + 0x20) + 0x3c),0);
  QList<SetupDisplayData*>::at(this_00,*(int *)(this + 0x28));
  QProgressBar::setValue(*(int *)(*(int *)(this + 0x20) + 0x3c));
  return;
}
