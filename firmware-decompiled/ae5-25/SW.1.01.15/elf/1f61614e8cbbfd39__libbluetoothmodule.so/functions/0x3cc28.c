// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：BTIMPL_RegHidDescriptor
// 地址：0x3cc28
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_RegHidDescriptor(int, char*, int) */

bool __thiscall
BlueToothModuleImpl::BTIMPL_RegHidDescriptor
          (BlueToothModuleImpl *this,int param_1,char *param_2,int param_3)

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
  uStack_30 = 0x95e;
  local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_28 = "BtModuleResult BlueToothModuleImpl::BTIMPL_RegHidDescriptor(int, char*, int)";
  local_24 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_RegHidDescriptor");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x95e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_38);
  iVar2 = (**(code **)(*spbluetooth + 0x234))(spbluetooth,param_1,param_2,param_3,this + 0x90);
  if (iVar2 != 0) {
    local_34 = 1;
    uStack_30 = 0x968;
    local_2c = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_28 = "BtModuleResult BlueToothModuleImpl::BTIMPL_RegHidDescriptor(int, char*, int)";
    local_24 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_38,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_RegHidDescriptor error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_38);
  }
  return iVar2 != 0;
}
