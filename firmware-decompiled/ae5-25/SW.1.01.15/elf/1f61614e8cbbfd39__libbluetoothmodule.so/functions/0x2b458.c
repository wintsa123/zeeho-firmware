// 功能：BlueToothModule：启用 BtRingtone。
// 名称：enableBtRingtone
// 地址：0x2b458
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::enableBtRingtone(bool) */

void __thiscall BlueToothModule::enableBtRingtone(BlueToothModule *this,bool param_1)

{
  undefined4 uVar1;
  char *pcVar2;

  uVar1 = AudioControl::getInstance();
  if (param_1) {
    param_1 = false;
    pcVar2 = "S+BtRingtone_APP";
  }
  else {
    pcVar2 = "S+none_APP";
  }
  AudioControl::setOutputFrontSource(uVar1,param_1,pcVar2);
  return;
}
