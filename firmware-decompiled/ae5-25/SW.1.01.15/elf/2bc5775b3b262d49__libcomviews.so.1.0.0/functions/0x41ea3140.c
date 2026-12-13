// 功能：功能未能确认；可见对 indexOfDevId、SetupDevicesModel::setLightIndex 的调用。
// 名称：curDeviceChanged
// 地址：0x41ea3140
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* ComDeviceSelect::curDeviceChanged(unsigned long long const&) */

void __thiscall ComDeviceSelect::curDeviceChanged(ComDeviceSelect *this,ulonglong *param_1)

{
  int iVar1;

  if (*(int *)(this + 0x20) != 0) {
    iVar1 = indexOfDevId(CONCAT44(param_1,this));
    SetupDevicesModel::setLightIndex(*(SetupDevicesModel **)(this + 0x20),iVar1);
    *(int *)(this + 0x24) = iVar1;
  }
  return;
}
