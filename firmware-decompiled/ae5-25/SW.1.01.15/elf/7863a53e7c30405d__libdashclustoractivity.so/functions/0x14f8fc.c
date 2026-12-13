// 功能：功能未能确认；可见对 QString::QString、BtPhone::BtPhone 的调用。
// 名称：NewSkipConnectionView
// 地址：0x14f8fc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Connection::NewSkipConnectionView(int) */

void __thiscall Connection::NewSkipConnectionView(Connection *this,int param_1)

{
  BtPhone *this_00;
  QDebug *pQVar1;
  int iVar2;
  undefined4 uVar3;
  QString aQStack_30 [4];
  int local_2c;
  int iStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  if (param_1 != -1) {
    if (param_1 == 0) {
      iVar2 = *(int *)(this + 0x14);
      local_24 = (char *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      local_20 = (char *)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
      local_2c = param_1;
      iStack_28 = param_1;
      QString::QString(aQStack_30,&DAT_00189d96);
      uVar3 = *(undefined4 *)(*(int *)(this + 4) + 8);
      this_00 = operator_new(0xec);
      BtPhone::BtPhone(this_00,local_2c,iStack_28,local_24,local_20,aQStack_30,uVar3);
      QString::~QString(aQStack_30);
      BtPhone::InitWidget(this_00);
    }
    else if (param_1 == 1) {
      iVar2 = *(int *)(this + 0x14);
      local_24 = (char *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      local_20 = (char *)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
      local_2c = 0;
      iStack_28 = 0;
      QString::QString(aQStack_30,"Wi-Fi");
      uVar3 = *(undefined4 *)(*(int *)(this + 4) + 8);
      this_00 = operator_new(0x174);
      WifiDevice::WifiDevice
                ((WifiDevice *)this_00,local_2c,iStack_28,local_24,local_20,aQStack_30,uVar3);
      QString::~QString(aQStack_30);
      WifiDevice::InitWidget();
    }
    else {
      if (param_1 != 2) goto LAB_0014f968;
      iVar2 = *(int *)(this + 0x14);
      local_24 = (char *)(*(int *)(iVar2 + 0x18) - *(int *)(iVar2 + 0x10));
      local_20 = (char *)(*(int *)(iVar2 + 0x1c) - *(int *)(iVar2 + 0x14));
      local_2c = 0;
      iStack_28 = 0;
      QString::QString(aQStack_30,"Wi-Fi");
      uVar3 = *(undefined4 *)(*(int *)(this + 4) + 8);
      this_00 = operator_new(0x1b8);
      WifiConnect::WifiConnect
                ((WifiConnect *)this_00,local_2c,iStack_28,local_24,local_20,aQStack_30,uVar3);
      QString::~QString(aQStack_30);
      WifiConnect::InitWidget();
    }
    QWidget::show();
    QWidget::hide();
    *(BtPhone **)(this + 0x58) = this_00;
  }
LAB_0014f968:
  DisConnectSignal(this);
  local_2c = 1;
  iStack_28 = 0xad;
  local_24 = "../Menu/MenuSet/connection/connection.cpp";
  local_20 = "void Connection::NewSkipConnectionView(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Connection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"NewSkipConnectionView");
  QDebug::operator<<(pQVar1,0xad);
  QDebug::~QDebug((QDebug *)aQStack_30);
  return;
}
