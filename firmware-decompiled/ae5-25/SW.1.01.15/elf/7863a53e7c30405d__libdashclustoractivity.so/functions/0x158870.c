// 功能：功能未能确认；可见对 QMessageLogger::debug、QWidget::isVisible 的调用。
// 名称：slots_enterWificonnect
// 地址：0x158870
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiDevice::slots_enterWificonnect(int) */

void __thiscall WifiDevice::slots_enterWificonnect(WifiDevice *this,int param_1)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  WifiConnect *pWVar4;
  undefined4 uVar5;
  QDebug aQStack_30 [4];
  int local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x347;
  local_24 = "../Menu/MenuSet/connection/wifidevice.cpp";
  local_20 = "void WifiDevice::slots_enterWificonnect(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_enterWificonnect");
  bVar1 = (bool)QWidget::isVisible((QWidget *)this);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,bVar1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_enterWificonnect");
  QDebug::operator<<(pQVar2,0x347);
  QDebug::~QDebug(aQStack_30);
  iVar3 = QWidget::isVisible((QWidget *)this);
  if ((iVar3 != 0) && (param_1 != 0)) {
    iVar3 = *(int *)(this + 0x14);
    local_24 = (char *)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x10));
    local_20 = (char *)(*(int *)(iVar3 + 0x1c) - *(int *)(iVar3 + 0x14));
    local_2c = 0;
    uStack_28 = 0;
    QString::QString((QString *)aQStack_30,&DAT_001a387a);
    uVar5 = *(undefined4 *)(*(int *)(this + 4) + 8);
    pWVar4 = operator_new(0x1b8);
    WifiConnect::WifiConnect(pWVar4,local_2c,uStack_28,local_24,local_20,aQStack_30,uVar5);
    QString::~QString((QString *)aQStack_30);
    WifiConnect::InitWidget();
    *(WifiDevice **)(pWVar4 + 0x5c) = this;
    QWidget::show();
    QWidget::hide();
    uVar5 = Menu::GetInstance((QWidget *)0x0);
    QString::QString((QString *)aQStack_30,"Connection");
    Menu::GetWidget((QSharedPointer<OperatorWidget> *)&local_2c,uVar5,aQStack_30);
    *(WifiConnect **)(local_2c + 0x58) = pWVar4;
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_2c);
    QString::~QString((QString *)aQStack_30);
  }
  return;
}
