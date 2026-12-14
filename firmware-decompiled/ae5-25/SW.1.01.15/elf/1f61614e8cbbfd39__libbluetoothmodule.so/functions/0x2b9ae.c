// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x293e4 尾跳到 BlueToothModuleImpl::BTAudioIMPL_isDeviceAudioOccupied(_BTAddr*, bool*)，本件目标 0x3ff50。伪代码可能省略透传参数。
// 名称：btAudioIsDeviceAudioOccupied
// 地址：0x2b9ae
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btAudioIsDeviceAudioOccupied(_BTAddr*, bool*) */

void BlueToothModule::btAudioIsDeviceAudioOccupied(_BTAddr *param_1,bool *param_2)

{
  (*(code *)&LAB_000293e8)(*(undefined4 *)(param_1 + 0x5c));
  return;
}
