// 功能：功能未能确认；可见对 BT936Module::pause 的调用。
// 名称：musicPause
// 地址：0x3913a
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* Api_BtDevice::musicPause() */

void __thiscall Api_BtDevice::musicPause(Api_BtDevice *this)

{
  if (*(int *)(this + 200) == 0) {
    return;
  }
  BT936Module::pause();
  return;
}
