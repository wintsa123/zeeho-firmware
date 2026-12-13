// 功能：功能未能确认；蓝牙模块接口 btAudioDoNextGroup 通过 LAB_0002a0c8 间接转交，实际处理方法待核。
// 名称：btAudioDoNextGroup
// 地址：0x2b912
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioDoNextGroup(_BTAddr*) */

void BlueToothModule::btAudioDoNextGroup(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a0c8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
