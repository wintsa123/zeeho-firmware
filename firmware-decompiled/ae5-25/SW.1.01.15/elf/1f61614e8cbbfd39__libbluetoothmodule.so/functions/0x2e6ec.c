// 功能：BtUiTransferProgram::taked：记录电话 UI 源被其他模块占用的日志，并清除共享状态偏移 0x3c 的 bit3。
// 名称：taked
// 地址：0x2e6ec
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BtUiTransferProgram::taked() */

void __thiscall BtUiTransferProgram::taked(BtUiTransferProgram *this)

{
  QDebug *pQVar1;
  QDebug aQStack_30 [4];
  AutoPrint aAStack_2c [8];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  AutoPrint::AutoPrint(aAStack_2c,"bluetoothmodule.cpp","taked");
  AutoPrint::point(aAStack_2c,0xdd);
  local_24 = 1;
  uStack_20 = 0xdf;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "virtual void BtUiTransferProgram::taked()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_30,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  QDebug::operator<<(pQVar1,
                     "bt phone source[phoneCallUiSource] is taked by the other application module.")
  ;
  QDebug::~QDebug(aQStack_30);
  *(byte *)(*(int *)(this + 4) + 0x3c) = *(byte *)(*(int *)(this + 4) + 0x3c) & 0xf7;
  AutoPrint::~AutoPrint(aAStack_2c);
  return;
}
