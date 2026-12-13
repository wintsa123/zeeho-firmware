// 功能：功能未能确认；可见对 BT936Module::AudioMode 的调用。
// 名称：callHandUp
// 地址：0x39120
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::callHandUp() */

void __thiscall Api_BtDevice::callHandUp(Api_BtDevice *this)

{
  if (*(int *)(this + 200) == 0) {
    return;
  }
  BT936Module::AudioMode(*(int *)(this + 200));
  return;
}
