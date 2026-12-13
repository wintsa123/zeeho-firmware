// 功能：DialogControl：显示 Dialog。
// 名称：showDialog
// 地址：0x3183c
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* DialogControl::showDialog() */

void __thiscall DialogControl::showDialog(DialogControl *this)

{
  DIALOG_INFO aDStack_2c [32];

  signalsHideDialog(this);
  DIALOG_INFO::DIALOG_INFO(aDStack_2c,(DIALOG_INFO *)(this + 0xc));
  signalsShowDialog(this,aDStack_2c);
  QString::~QString((QString *)aDStack_2c);
  BaseRule::startTimer(*(BaseRule **)(this + 0x28));
  return;
}
