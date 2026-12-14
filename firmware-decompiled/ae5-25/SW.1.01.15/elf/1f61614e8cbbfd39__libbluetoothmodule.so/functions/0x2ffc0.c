// 功能：设置 CP 拒绝连接：蓝牙服务未启用时置 this[0x3d]=1；否则用全 0xff 的地址构造参数调用 BTIMPL_SetDenyConnection 并停止自动连接。
// 名称：btSetCPDenyConnection
// 地址：0x2ffc0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetCPDenyConnection() */

void __thiscall BlueToothModule::btSetCPDenyConnection(BlueToothModule *this)

{
  QDebug *pQVar1;
  int iVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  local_20 = 0x714;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::btSetCPDenyConnection()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btSetCPDenyConnection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x714);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  iVar2 = IsBtServiceEable(this);
  if (iVar2 == 0) {
    local_24 = 1;
    local_20 = 0x71a;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::btSetCPDenyConnection()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
    QDebug::operator<<(pQVar1,"BtService not Eable ");
    QDebug::~QDebug(aQStack_28);
    this[0x3d] = (BlueToothModule)0x1;
  }
  else {
    local_24 = 0xffffffff;
    local_20 = CONCAT22(local_20._2_2_,0xffff);
    BlueToothModuleImpl::BTIMPL_SetDenyConnection
              (*(BlueToothModuleImpl **)(this + 0x5c),&local_24,7,true);
    BlueToothModuleImpl::BTIMPL_StopAutoConnection();
  }
  return;
}
