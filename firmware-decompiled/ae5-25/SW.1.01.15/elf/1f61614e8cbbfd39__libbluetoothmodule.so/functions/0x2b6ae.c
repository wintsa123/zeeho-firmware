// 功能：功能未能确认；蓝牙模块接口 btDisConnectProfileSpp 通过 LAB_0002a274 间接转交，实际处理方法待核。
// 名称：btDisConnectProfileSpp
// 地址：0x2b6ae
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btDisConnectProfileSpp(_BTAddr*) */

void BlueToothModule::btDisConnectProfileSpp(_BTAddr *param_1)

{
  (*(code *)&LAB_0002a274)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
