// 功能：功能未能确认；蓝牙模块接口 btAudioSetCurrentPlayer 通过 LAB_0002af60 间接转交，实际处理方法待核。
// 名称：btAudioSetCurrentPlayer
// 地址：0x2b92a
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioSetCurrentPlayer(_BTAddr*, unsigned short) */

void BlueToothModule::btAudioSetCurrentPlayer(_BTAddr *param_1,ushort param_2)

{
  (*(code *)&LAB_0002af60)(*(undefined4 *)(param_1 + 0x5c),param_2);
  return;
}
