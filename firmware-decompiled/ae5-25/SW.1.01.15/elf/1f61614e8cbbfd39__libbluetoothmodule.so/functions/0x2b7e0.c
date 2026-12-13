// 功能：功能未能确认；蓝牙模块接口 btPhoneIsHistoryDownloading 通过 LAB_0002a98c 间接转交，实际处理方法待核。
// 名称：btPhoneIsHistoryDownloading
// 地址：0x2b7e0
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneIsHistoryDownloading() */

void __thiscall BlueToothModule::btPhoneIsHistoryDownloading(BlueToothModule *this)

{
  (*(code *)&LAB_0002a98c)(*(undefined4 *)(this + 0x5c));
  return;
}
