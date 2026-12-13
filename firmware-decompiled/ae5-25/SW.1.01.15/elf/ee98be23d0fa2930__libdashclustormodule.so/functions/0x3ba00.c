// 功能：BleControl：启动 KeepLoseFront。
// 名称：startKeepLoseFront
// 地址：0x3ba00
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* BleControl::startKeepLoseFront() */

void __thiscall BleControl::startKeepLoseFront(BleControl *this)

{
  if (*(int *)(this + 0x50) == 0) {
    return;
  }
  QTimer::stop();
  QTimer::start(*(int *)(this + 0x50));
  return;
}
