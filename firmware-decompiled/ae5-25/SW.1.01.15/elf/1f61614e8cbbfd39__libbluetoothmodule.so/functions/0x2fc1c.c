// 功能：功能未能确认；可见对 QMessageLogger::debug、QDebug 的调用。
// 名称：btSetAADenyConnection
// 地址：0x2fc1c
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btSetAADenyConnection(QByteArray) */

void __thiscall BlueToothModule::btSetAADenyConnection(BlueToothModule *this,undefined4 *param_2)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  RefCount *local_2c;
  undefined4 uStack_28;
  char *local_24;
  char *local_20;
  char *local_1c;

  local_2c = (RefCount *)0x1;
  uStack_28 = 0x6e5;
  local_24 = "bluetoothmodule.cpp";
  local_20 = "void BlueToothModule::btSetAADenyConnection(QByteArray)";
  local_1c = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"btSetAADenyConnection");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x6e5);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_30);
  local_2c = (RefCount *)*param_2;
  QtPrivate::RefCount::ref(local_2c);
  btChangeArrayToBtAddr(this,(QByteArray *)&local_2c);
  QByteArray::~QByteArray((QByteArray *)&local_2c);
  BlueToothModuleImpl::BTIMPL_SetDenyConnection
            (*(BlueToothModuleImpl **)(this + 0x5c),*(void **)(this + 0x8c),0xb,false);
  BlueToothModuleImpl::BTIMPL_SetDenyConnection
            (*(BlueToothModuleImpl **)(this + 0x5c),*(void **)(this + 0x8c),0xb,false);
  return;
}
