// 功能：BleControl：设置 Addr。
// 名称：setAddr
// 地址：0x3c2d4
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::setAddr(char*, char*) */

void __thiscall BleControl::setAddr(BleControl *this,char *param_1,char *param_2)

{
  bool bVar1;
  char *pcVar2;
  QDebug *pQVar3;
  undefined *puVar4;
  int iVar5;
  BleControl BVar6;
  BleControl BVar7;
  QDebug aQStack_48 [4];
  QByteArray aQStack_44 [4];
  QByteArray aQStack_40 [4];
  QByteArray aQStack_3c [4];
  QByteArray aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  iVar5 = 0;
  BVar7 = (BleControl)0x0;
  BVar6 = (BleControl)0x0;
  do {
    this[iVar5 + 0x10] = *(BleControl *)(param_1 + iVar5);
    this[iVar5 + 0x14] = *(BleControl *)(param_2 + iVar5);
    if (((BVar6 == (BleControl)0x0) && (this[iVar5 + 0x10] != (BleControl)0xff)) &&
       (BVar6 = this[iVar5 + 0x10], BVar6 != (BleControl)0x0)) {
      BVar6 = (BleControl)0x1;
    }
    if (((BVar7 == (BleControl)0x0) && (this[iVar5 + 0x14] != (BleControl)0xff)) &&
       (BVar7 = this[iVar5 + 0x14], BVar7 != (BleControl)0x0)) {
      BVar7 = (BleControl)0x1;
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 4);
  if ((this[0x28] != (BleControl)0x0) && (BVar6 == (BleControl)0x0)) {
    property_set("persist.sys.front_data",&DAT_0004c8f5);
  }
  if ((this[0x3c] != (BleControl)0x0) && (BVar7 == (BleControl)0x0)) {
    property_set("persist.sys.rear_data",&DAT_0004c8f5);
  }
  this[0x28] = BVar6;
  this[0x3c] = BVar7;
  if (BVar6 == (BleControl)0x0) {
    property_set("persist.sys.front_is_learn",&DAT_0004a3a9);
    puVar4 = &DAT_0004a3a9;
    pcVar2 = "persist.sys.front_is_lose";
  }
  else {
    puVar4 = &DAT_00049f17;
    pcVar2 = "persist.sys.front_is_learn";
  }
  property_set(pcVar2,puVar4);
  if (this[0x3c] == (BleControl)0x0) {
    property_set("persist.sys.rear_is_learn",&DAT_0004a3a9);
    puVar4 = &DAT_0004a3a9;
    pcVar2 = "persist.sys.front_is_lose";
  }
  else {
    puVar4 = &DAT_00049f17;
    pcVar2 = "persist.sys.rear_is_learn";
  }
  property_set(pcVar2,puVar4);
  local_34 = 1;
  uStack_30 = 0x117;
  local_2c = "dashclustor_ble/blecontrol.cpp";
  local_28 = "void BleControl::setAddr(char*, char*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar3 = (QDebug *)QDebug::operator<<(aQStack_48,"[QT]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"[bleControl]");
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"setAddr frontId:");
  QByteArray::QByteArray(aQStack_44,(char *)(this + 0x10),4);
  QByteArray::toHex();
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,aQStack_40);
  pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"backId:");
  QByteArray::QByteArray(aQStack_3c,(char *)(this + 0x14),4);
  QByteArray::toHex();
  QDebug::operator<<(pQVar3,aQStack_38);
  QByteArray::~QByteArray(aQStack_38);
  QByteArray::~QByteArray(aQStack_3c);
  QByteArray::~QByteArray(aQStack_40);
  QByteArray::~QByteArray(aQStack_44);
  QDebug::~QDebug(aQStack_48);
  bVar1 = SUB41(this,0);
  isDeviceIdLearn(bVar1,(bool)this[0x28]);
  signalFrontIsLearn(bVar1);
  signalRearIsLearn(bVar1);
  if ((this[0x74] == (BleControl)0x0) &&
     ((this[0x28] != (BleControl)0x0 || (this[0x3c] != (BleControl)0x0)))) {
    startService(this);
  }
  return;
}
