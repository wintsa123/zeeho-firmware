// 功能：功能未能确认；可见对 QString::QString、QVariant::QVariant 的调用。
// 名称：btSignalChangedSlot
// 地址：0x420999c4
// 组件：libinfomodule.so
// 反编译器：Ghidra 12.2

/* InfoModuleImpl::btSignalChangedSlot(int) */

void __thiscall InfoModuleImpl::btSignalChangedSlot(InfoModuleImpl *this,int param_1)

{
  InfoModule *this_00;
  QString aQStack_2c [4];
  QVariant aQStack_28 [20];

  QString::QString(aQStack_2c,"btSignal");
  QVariant::QVariant(aQStack_28,param_1);
  setSysState(this,aQStack_2c,aQStack_28);
  QVariant::~QVariant(aQStack_28);
  QString::~QString(aQStack_2c);
  this_00 = *(InfoModule **)(this + 0x18);
  if (this_00 != (InfoModule *)0x0) {
    QString::QString(aQStack_2c,"btSignal");
    QVariant::QVariant(aQStack_28,param_1);
    InfoModule::entryChangedSig(this_00,aQStack_2c,aQStack_28);
    QVariant::~QVariant(aQStack_28);
    QString::~QString(aQStack_2c);
  }
  return;
}
