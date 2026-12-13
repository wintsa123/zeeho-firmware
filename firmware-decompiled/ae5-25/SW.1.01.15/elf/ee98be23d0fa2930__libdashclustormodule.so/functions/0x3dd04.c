// 功能：BleControl：设置 BleDeviceId。
// 名称：setBleDeviceId
// 地址：0x3dd04
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::setBleDeviceId() */

void __thiscall BleControl::setBleDeviceId(BleControl *this)

{
  QDebug *pQVar1;
  QDebug aQStack_50 [4];
  QByteArray aQStack_4c [4];
  QByteArray aQStack_48 [4];
  QByteArray aQStack_44 [4];
  QByteArray aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x287;
  local_34 = "dashclustor_ble/blecontrol.cpp";
  local_30 = "void BleControl::setBleDeviceId()";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_50,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bleControl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BleAddr: ");
  QByteArray::QByteArray(aQStack_4c,(char *)(this + 0x10),4);
  QByteArray::toHex();
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,aQStack_48);
  QByteArray::QByteArray(aQStack_44,(char *)(this + 0x14),4);
  QByteArray::toHex();
  QDebug::operator<<(pQVar1,aQStack_40);
  QByteArray::~QByteArray(aQStack_40);
  QByteArray::~QByteArray(aQStack_44);
  QByteArray::~QByteArray(aQStack_48);
  QByteArray::~QByteArray(aQStack_4c);
  QDebug::~QDebug(aQStack_50);
  *(undefined4 *)(this + 0x48) = *(undefined4 *)(this + 0x10);
  *(undefined4 *)(this + 0x4c) = *(undefined4 *)(this + 0x14);
  MCUCOMModule::mcucom_tx_BLEAddr(*(uchar **)(this + 0x7c));
  setAddr(this,(char *)(this + 0x10),(char *)(this + 0x14));
  return;
}
