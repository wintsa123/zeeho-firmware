// 功能：从首参数 +0x5c 取出转发对象，保留 r1 至 r3，经 0x2a988 尾跳到 BlueToothModuleImpl::BTPhoneIMPL_isHistoryDownloading()，本件目标 0x3d1a8。伪代码可能省略透传参数。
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
