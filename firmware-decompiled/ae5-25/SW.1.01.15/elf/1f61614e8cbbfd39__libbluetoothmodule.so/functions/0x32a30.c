// 功能：稍后允许音频 DSP：若 this[0x3f] 标志置位，设置音频输出源为 S+BtMusic_APP，调用 BTIMPL_AllowAudioDsp，成功则清标志，失败打印错误。
// 名称：allowAudioDspLater
// 地址：0x32a30
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::allowAudioDspLater() */

void __thiscall BlueToothModule::allowAudioDspLater(BlueToothModule *this)

{
  QDebug *pQVar1;
  undefined4 uVar2;
  int iVar3;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  local_24 = 1;
  uStack_20 = 0x95f;
  local_1c = "bluetoothmodule.cpp";
  local_18 = "void BlueToothModule::allowAudioDspLater()";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"allowAudioDspLater");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"line:");
  pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,0x95f);
  QDebug::operator<<(pQVar1,"run");
  QDebug::~QDebug(aQStack_28);
  uVar2 = AudioControl::getInstance();
  if (this[0x3f] != (BlueToothModule)0x0) {
    AudioControl::setOutputSource(uVar2,0,"S+BtMusic_APP");
    iVar3 = BlueToothModuleImpl::BTIMPL_AllowAudioDsp();
    if (iVar3 == 0) {
      this[0x3f] = (BlueToothModule)0x0;
    }
    else {
      local_24 = 1;
      uStack_20 = 0x967;
      local_1c = "bluetoothmodule.cpp";
      local_18 = "void BlueToothModule::allowAudioDspLater()";
      local_14 = "default";
      QMessageLogger::debug();
      pQVar1 = (QDebug *)QDebug::operator<<(aQStack_28,"[QT]");
      pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"[bluetoothmodule]");
      QDebug::operator<<(pQVar1," AllowAudioDsp failed.");
      QDebug::~QDebug(aQStack_28);
    }
  }
  return;
}
