// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_SetDenyConnection
// 地址：0x3b808
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_SetDenyConnection(void*, unsigned int, bool) */

bool __thiscall
BlueToothModuleImpl::BTIMPL_SetDenyConnection
          (BlueToothModuleImpl *this,void *param_1,uint param_2,bool param_3)

{
  QDebug *pQVar1;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 local_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  local_38 = 0x84d;
  local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_30 =
  "BtModuleResult BlueToothModuleImpl::BTIMPL_SetDenyConnection(void*, unsigned int, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetDenyConnection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x84d);
  QDebug::operator<<(pQVar1,"run");
  uVar4 = 0;
  QDebug::~QDebug(aQStack_40);
  do {
    if ((1 << (uVar4 & 0xff) & param_2) != 0) {
      local_3c = 1;
      local_38 = 0x853;
      local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_30 =
      "BtModuleResult BlueToothModuleImpl::BTIMPL_SetDenyConnection(void*, unsigned int, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"set-Deny-rules, profile:");
      pcVar2 = (char *)FUN_00036724(uVar4);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,pcVar2);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1," isInclude:");
      QDebug::operator<<(pQVar1,param_3);
      QDebug::~QDebug(aQStack_40);
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 != 6);
  local_3c = 1;
  local_38 = 0x856;
  local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_30 =
  "BtModuleResult BlueToothModuleImpl::BTIMPL_SetDenyConnection(void*, unsigned int, bool)";
  local_2c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"Deny mac address:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)param_1);
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)((int)param_1 + 1));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)((int)param_1 + 2));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)((int)param_1 + 3));
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)*(byte *)((int)param_1 + 4));
  QDebug::operator<<(pQVar1,(uint)*(byte *)((int)param_1 + 5));
  QDebug::~QDebug(aQStack_40);
  iVar3 = (**(code **)(*spbluetooth + 200))(spbluetooth,param_1,param_2,param_3);
  if (iVar3 != 0) {
    local_3c = 1;
    local_38 = 0x862;
    local_34 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_30 =
    "BtModuleResult BlueToothModuleImpl::BTIMPL_SetDenyConnection(void*, unsigned int, bool)";
    local_2c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_40,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_SetDenyConnection error ");
    QDebug::operator<<(pQVar1,iVar3);
    QDebug::~QDebug(aQStack_40);
  }
  return iVar3 != 0;
}
