// 功能：功能未能确认；蓝牙模块接口 btAudioGetPlayerInfo 通过 LAB_00029528 间接转交，实际处理方法待核。
// 名称：btAudioGetPlayerInfo
// 地址：0x2b91e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioGetPlayerInfo(_BTAddr*) */

void __thiscall BlueToothModule::btAudioGetPlayerInfo(BlueToothModule *this,_BTAddr *param_1)

{
  (*(code *)&LAB_00029528)(*(undefined4 *)(this + 0x5c),param_1,1,*(undefined4 *)(this + 0x94));
  return;
}
