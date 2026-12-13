// 功能：功能未能确认；蓝牙模块接口 btDisallowAudioDsp 通过 LAB_0002ace4 间接转交，实际处理方法待核。
// 名称：btDisallowAudioDsp
// 地址：0x2b78e
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisallowAudioDsp() */

void __thiscall BlueToothModule::btDisallowAudioDsp(BlueToothModule *this)

{
  (*(code *)&LAB_0002ace4)(*(undefined4 *)(this + 0x5c));
  return;
}
