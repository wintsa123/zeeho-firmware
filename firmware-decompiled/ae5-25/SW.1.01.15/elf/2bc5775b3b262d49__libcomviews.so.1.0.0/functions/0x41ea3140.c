// 功能：当前设备变更时按设备 ID 查找索引，更新设备模型高亮项并记录当前索引。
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
