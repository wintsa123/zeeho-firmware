// 功能：功能未能确认；可见对 BT936Module::play 的调用。
// 名称：musicPlay
// 地址：0x3912e
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::musicPlay() */

void __thiscall Api_BtDevice::musicPlay(Api_BtDevice *this)

{
  if (*(int *)(this + 200) == 0) {
    return;
  }
  BT936Module::play();
  return;
}
