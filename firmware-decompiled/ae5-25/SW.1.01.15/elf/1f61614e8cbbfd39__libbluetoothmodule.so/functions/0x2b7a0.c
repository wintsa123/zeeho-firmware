// 功能：功能未能确认；蓝牙模块接口 btGetDeviceUuid 通过 LAB_00029940 间接转交，实际处理方法待核。
// 名称：btGetDeviceUuid
// 地址：0x2b7a0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btGetDeviceUuid(_BTAddr*, _BtSrvUuid*) */

void BlueToothModule::btGetDeviceUuid(_BTAddr *param_1,_BtSrvUuid *param_2)

{
  (*(code *)&LAB_00029940)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
