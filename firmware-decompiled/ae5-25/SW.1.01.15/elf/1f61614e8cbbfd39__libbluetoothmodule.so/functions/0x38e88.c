// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：ResponseToAppResult
// 地址：0x38e88
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::ResponseToAppResult(unsigned char) */

void __thiscall BlueToothModuleImpl::ResponseToAppResult(BlueToothModuleImpl *this,uchar param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_3c [4];
  undefined4 local_38;
  undefined1 local_34;
  uchar local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x4a3;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtModuleResult BlueToothModuleImpl::ResponseToAppResult(uint8_t)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<((QDebug *)&local_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4a3);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"updateResult");
  QDebug::operator<<(pQVar1,(uint)param_1);
  QDebug::~QDebug((QDebug *)&local_38);
  local_38 = 0x193cdab;
  local_34 = 0;
  local_33 = param_1;
  local_32 = checkBleSum((uchar *)((int)&local_38 + 2),4);
  local_31 = 0xcf;
  local_2c = 1;
  uStack_28 = 0x4ad;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtModuleResult BlueToothModuleImpl::ResponseToAppResult(uint8_t)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_3c,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x4ad);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"g_gattId");
  QDebug::operator<<(pQVar1,g_gattId);
  QDebug::~QDebug(aQStack_3c);
  (**(code **)(*spbluetooth + 0x2a0))
            (spbluetooth,g_gattId,g_declarationHandle,0x10,0,(QDebug *)&local_38,8);
  return;
}
