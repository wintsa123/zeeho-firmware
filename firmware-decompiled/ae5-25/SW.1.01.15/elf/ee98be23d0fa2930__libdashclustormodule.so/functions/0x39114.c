// 功能：蓝牙设备接口 callTalking 调用 BT936Module::Talking。
// 名称：callTalking
// 地址：0x39114
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::callTalking() */

void __thiscall Api_BtDevice::callTalking(Api_BtDevice *this)

{
  if (*(int *)(this + 200) == 0) {
    return;
  }
  BT936Module::Talking();
  return;
}
