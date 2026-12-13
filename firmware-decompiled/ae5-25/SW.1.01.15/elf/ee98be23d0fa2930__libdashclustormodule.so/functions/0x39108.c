// 功能：功能未能确认；可见对 BT936Module::Calling 的调用。
// 名称：callCalling
// 地址：0x39108
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::callCalling() */

void __thiscall Api_BtDevice::callCalling(Api_BtDevice *this)

{
  if (*(int *)(this + 200) == 0) {
    return;
  }
  BT936Module::Calling();
  return;
}
