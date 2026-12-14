// 功能：扫描超时槽：若 +0xc2 的 6 字节地址为全零（尚未连接设备），先调 StopScan 再调 ScanBTPhone 重启扫描。
// 名称：slot_searchTimeOut
// 地址：0x168a7c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* BtFindDevice::slot_searchTimeOut() */

void __thiscall BtFindDevice::slot_searchTimeOut(BtFindDevice *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined2 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0xc9;
  local_1c = "../Menu/MenuSet/connection/btfinddevice.cpp";
  local_18 = "void BtFindDevice::slot_searchTimeOut()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)
           QDebug::operator<<((QDebug *)&local_2c,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_searchTimeOut");
  QDebug::operator<<(pQVar1,0xc9);
  QDebug::~QDebug((QDebug *)&local_2c);
  local_2c = 0;
  local_28 = 0;
  iVar2 = memcmp((QDebug *)&local_2c,this + 0xc2,6);
  if (iVar2 == 0) {
    local_24 = 1;
    uStack_20 = 0xcc;
    local_1c = "../Menu/MenuSet/connection/btfinddevice.cpp";
    local_18 = "void BtFindDevice::slot_searchTimeOut()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_30,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BtFindDevice");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"slot_searchTimeOut");
    QDebug::operator<<(pQVar1,0xcc);
    QDebug::~QDebug(aQStack_30);
    StopScan(this);
    ScanBTPhone(this);
  }
  return;
}
