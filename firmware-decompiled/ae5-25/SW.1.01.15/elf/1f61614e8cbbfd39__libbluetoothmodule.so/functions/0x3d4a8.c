// 功能：读取来电号码：调用底层查询写入 this+0x60 结构，并把偏移 +0x18 的 128 字节号码拷贝到 param_2。
// 名称：BTPhoneIMPL_getIncomingCallNum
// 地址：0x3d4a8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum(void*, char*) */

bool __thiscall
BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum
          (BlueToothModuleImpl *this,void *param_1,char *param_2)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_38 [4];
  undefined4 local_34;
  undefined4 uStack_30;
  char *local_2c;
  char *local_28;
  char *local_24;

  local_34 = 1;
  uStack_30 = 0x9d7;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum(void*, char*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getIncomingCallNum");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x9d7);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  iVar2 = (**(code **)(*spbluetooth + 0x1b0))(spbluetooth,param_1,*(undefined4 *)(this + 0x60));
  memcpy(param_2,(void *)(*(int *)(this + 0x60) + 0x18),0x80);
  local_34 = 1;
  uStack_30 = 0x9dd;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum(void*, char*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getIncomingCallNum  ");
  QDebug::operator<<(pQVar1,(char *)(*(int *)(this + 0x60) + 0x18));
  QDebug::~QDebug(aQStack_38);
  local_34 = 1;
  uStack_30 = 0x9de;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum(void*, char*)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getIncomingCallNum  ");
  QDebug::operator<<(pQVar1,param_2);
  QDebug::~QDebug(aQStack_38);
  if (iVar2 != 0) {
    local_34 = 1;
    uStack_30 = 0x9e3;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 = "BtModuleResult BlueToothModuleImpl::BTPhoneIMPL_getIncomingCallNum(void*, char*)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTPhoneIMPL_getIncomingCallNum error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_38);
  }
  return iVar2 != 0;
}
