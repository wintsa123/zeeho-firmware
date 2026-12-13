// 功能：蓝牙设备接口 callHandUp 调用 BT936Module::AudioMode。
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
