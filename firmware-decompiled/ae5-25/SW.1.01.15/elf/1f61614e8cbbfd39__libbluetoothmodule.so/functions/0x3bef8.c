// 功能：读取本机蓝牙 MAC 地址，成功返回 0 并打印 6 字节地址，失败或入参为空返回 1。
// 名称：BTIMPL_GetLocalAddr
// 地址：0x3bef8
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModuleImpl::BTIMPL_GetLocalAddr(_BTAddr*) */

undefined4 __thiscall
BlueToothModuleImpl::BTIMPL_GetLocalAddr(BlueToothModuleImpl *this,_BTAddr *param_1)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = 1;
  local_28 = 0x89e;
  local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
  local_20 = "BtModuleResult BlueToothModuleImpl::BTIMPL_GetLocalAddr(BtAddr*)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"BTIMPL_GetLocalAddr");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x89e);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  if (param_1 != (_BTAddr *)0x0) {
    iVar2 = (**(code **)(*spbluetooth + 0x7c))(spbluetooth,param_1,6);
    local_2c = 1;
    if (iVar2 == 0) {
      local_28 = 0x8aa;
      local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
      local_20 = "BtModuleResult BlueToothModuleImpl::BTIMPL_GetLocalAddr(BtAddr*)";
      local_1c = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"local bluetooth mac address:");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)*param_1);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)param_1[1]);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)param_1[2]);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)param_1[3]);
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,(uint)(byte)param_1[4]);
      QDebug::operator<<(pQVar1,(uint)(byte)param_1[5]);
      QDebug::~QDebug(aQStack_30);
      return 0;
    }
    local_28 = 0x8a6;
    local_24 = "bluetoothmoduleimpl/bluetoothmoduleimpl.cpp";
    local_20 = "BtModuleResult BlueToothModuleImpl::BTIMPL_GetLocalAddr(BtAddr*)";
    local_1c = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[Error]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[BlueToothModuleImpl]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x8a6);
    QDebug::operator<<(pQVar1,"get local address err!");
    QDebug::~QDebug(aQStack_30);
  }
  return 1;
}
