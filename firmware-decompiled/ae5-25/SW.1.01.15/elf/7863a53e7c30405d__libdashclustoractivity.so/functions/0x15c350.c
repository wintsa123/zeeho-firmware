// 功能：功能未能确认；可见对 QMessageLogger::debug、QWidget::isVisible 的调用。
// 名称：slots_checkVersion
// 地址：0x15c350
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::slots_checkVersion(int) */

void __thiscall WifiConnect::slots_checkVersion(WifiConnect *this,int param_1)

{
  bool bVar1;
  QDebug *pQVar2;
  int iVar3;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x2f6;
  local_24 = "../Menu/MenuSet/connection/wificonnect.cpp";
  local_20 = "void WifiConnect::slots_checkVersion(int)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_30,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"WifiConnect");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_checkVersion");
  bVar1 = (bool)QWidget::isVisible((QWidget *)this);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,bVar1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,param_1);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)this[0x1b0]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,(bool)this[0x1b2]);
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slots_checkVersion");
  QDebug::operator<<(pQVar2,0x2f6);
  QDebug::~QDebug(aQStack_30);
  iVar3 = QWidget::isVisible((QWidget *)this);
  if ((((iVar3 != 0) && (param_1 != 0)) && (this[0x1b0] != (WifiConnect)0x0)) &&
     (this[0x1b2] != (WifiConnect)0x0)) {
    StartOTA(this);
  }
  return;
}
