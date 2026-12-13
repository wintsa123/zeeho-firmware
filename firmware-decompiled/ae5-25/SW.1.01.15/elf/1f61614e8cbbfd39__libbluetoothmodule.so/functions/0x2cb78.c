// 功能：BlueToothModule：显示 Screen。
// 名称：showScreen
// 地址：0x2cb78
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::showScreen() */

void __thiscall BlueToothModule::showScreen(BlueToothModule *this)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if (((int)((uint)(byte)this[0x3c] << 0x1b) < 0) || ((int)((uint)(byte)this[0x3c] << 0x1c) < 0)) {
    local_24 = 1;
    uStack_20 = 0x195;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::showScreen()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bluetoothmodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"screen already.screen:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,SUB41(((byte)this[0x3c] & 0x1f) >> 4,0));
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"call ui:");
    QDebug::operator<<(pQVar2,SUB41(((byte)this[0x3c] & 0xf) >> 3,0));
  }
  else {
    iVar1 = (**(code **)(**(int **)(this + 0x20) + 0x10))();
    if (iVar1 != 0) {
      this[0x3c] = (BlueToothModule)((byte)this[0x3c] | 0x10);
      return;
    }
    local_24 = 1;
    uStack_20 = 0x192;
    local_1c = "bluetoothmodule.cpp";
    local_18 = "void BlueToothModule::showScreen()";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[Error]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[bluetoothmodule]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"line:");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,0x192);
    QDebug::operator<<(pQVar2,"take screen failed.");
  }
  QDebug::~QDebug(aQStack_28);
  return;
}
