// 功能：功能未能确认；可见对 showWarnView、hideFaultDialog 的调用。
// 名称：reCreatWarnView
// 地址：0xec174
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BaseDialog::reCreatWarnView() */

void __thiscall BaseDialog::reCreatWarnView(BaseDialog *this)

{
  DIALOG_INFO aDStack_2c [32];

  this[0x118] = (BaseDialog)0x0;
  if (*(int *)(this + 0x7c) != 0) {
    showWarnView(this,false);
    showWarnView(this,true);
  }
  if (this[0x126] != (BaseDialog)0x0) {
    hideFaultDialog(this);
    DIALOG_INFO::DIALOG_INFO(aDStack_2c,(DIALOG_INFO *)(this + 0xe0));
    showFaultDialog(this,aDStack_2c);
    QString::~QString((QString *)aDStack_2c);
  }
  this[0x118] = (BaseDialog)0x1;
  return;
}
