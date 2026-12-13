// 功能：蓝牙设备接口 callIncoming 调用 BT936Module::Incoming。
// 名称：callIncoming
// 地址：0x390fc
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::callIncoming() */

void __thiscall Api_BtDevice::callIncoming(Api_BtDevice *this)

{
  if (*(int *)(this + 200) == 0) {
    return;
  }
  BT936Module::Incoming();
  return;
}
