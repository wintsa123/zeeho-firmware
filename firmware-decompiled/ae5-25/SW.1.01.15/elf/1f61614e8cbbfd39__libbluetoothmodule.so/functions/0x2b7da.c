// 功能：功能未能确认；蓝牙模块接口 btPhoneIsPhonebookDownloading 通过 LAB_00029bd8 间接转交，实际处理方法待核。
// 名称：btPhoneIsPhonebookDownloading
// 地址：0x2b7da
// 组件：libbluetoothmodule.so
// 反编译器：Ghidra 12.2

/* BlueToothModule::btPhoneIsPhonebookDownloading() */

void __thiscall BlueToothModule::btPhoneIsPhonebookDownloading(BlueToothModule *this)

{
  (*(code *)&LAB_00029bd8)(*(undefined4 *)(this + 0x5c));
  return;
}
