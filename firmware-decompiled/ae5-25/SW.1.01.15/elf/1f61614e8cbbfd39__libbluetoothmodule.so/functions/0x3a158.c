// 功能：断开 SPP 连接：按 profile 掩码调用底层断开接口，非零返回值记错误日志并作为布尔结果返回。
// 名称：BTIMPL_Disconnect_Profile_Spp
// 地址：0x3a158
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Spp(void*) */

bool __thiscall
BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Spp(BlueToothModuleImpl *this,void *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  uStack_28 = 0x6f7;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtModuleResult BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Spp(void*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_Disconnect_Profile_Spp");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6f7);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  iVar2 = (**(code **)(*spbluetooth + 0xc0))(spbluetooth,param_1,3);
  if (iVar2 != 0) {
    local_2c = 1;
    uStack_28 = 0x6ff;
    local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "BtModuleResult BlueToothModuleImpl::BTIMPL_Disconnect_Profile_Spp(void*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6ff);
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_Disconnect_Profile_Spp error ");
    QDebug::operator<<(pQVar1,iVar2);
    QDebug::~QDebug(aQStack_30);
  }
  return iVar2 != 0;
}
