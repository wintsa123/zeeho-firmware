// 功能：BaseControl：显示 CPWirelessTimeoutdialogSlot。
// 名称：showCPWirelessTimeoutdialogSlot
// 地址：0x41e98bd4
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* BaseControl::showCPWirelessTimeoutdialogSlot(QString) */

void __thiscall BaseControl::showCPWirelessTimeoutdialogSlot(BaseControl *this,undefined4 *param_2)

{
  undefined4 uVar1;
  QTimer *this_00;
  ComDialog *pCVar2;
  RefCount *local_3c;
  AutoPrint aAStack_38 [8];
  RefCount *local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;

  AutoPrint::AutoPrint(aAStack_38,"base/basecontrol.cpp","showCPWirelessTimeoutdialogSlot");
  pCVar2 = *(ComDialog **)(this + 0xc);
  if (pCVar2 == (ComDialog *)0x0) {
    spappframework::UIManager::getDeskTopRect();
    local_3c = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_3c);
    uVar1 = spappframework::UIManager::getUIHerarchy(0);
    pCVar2 = operator_new(0x1c);
    ComDialog::ComDialog(pCVar2,local_30,uStack_2c,uStack_28,local_24,(QString *)&local_3c,2,uVar1);
    *(ComDialog **)(this + 0xc) = pCVar2;
    QString::~QString((QString *)&local_3c);
    ComDialog::setbtnNum(*(int *)(this + 0xc));
    QWidget::show();
  }
  else {
    local_30 = (RefCount *)*param_2;
    QtPrivate::RefCount::ref(local_30);
    ComDialog::setMessage(pCVar2,(QString *)&local_30);
    QString::~QString((QString *)&local_30);
    ComDialog::setbtnNum(*(int *)(this + 0xc));
    QObject::disconnect(*(QObject **)(this + 0xc),(char *)0x0,(QObject *)0x0,(char *)0x0);
  }
  if (*(int *)(this + 0x14) == 0) {
    this_00 = operator_new(0x18);
    QTimer::QTimer(this_00,(QObject *)this);
    *(QTimer **)(this + 0x14) = this_00;
    QObject::connect((QString *)&local_30,this_00,"2timeout()",this,"1dialogTimeSlot()",0);
    QMetaObject::Connection::~Connection((Connection *)&local_30);
  }
  QTimer::start(*(int *)(this + 0x14));
  AutoPrint::~AutoPrint(aAStack_38);
  return;
}
