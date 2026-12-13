// 功能：功能未能确认；可见对 BT936Module::getConnMode 的调用。
// 名称：get_device_bt960connmode
// 地址：0x390f0
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::get_device_bt960connmode() */

void __thiscall Api_BtDevice::get_device_bt960connmode(Api_BtDevice *this)

{
  if (*(int *)(this + 200) == 0) {
    return;
  }
  BT936Module::getConnMode();
  return;
}
