// 功能：SetupDevicesModel：更新 RowCount。
// 名称：updateRowCount
// 地址：0x41e9f07e
// 组件：libcomviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupDevicesModel::updateRowCount() */

void __thiscall SetupDevicesModel::updateRowCount(SetupDevicesModel *this)

{
  *(int *)(this + 8) = *(int *)(*(int *)(this + 0x10) + 0xc) - *(int *)(*(int *)(this + 0x10) + 8);
  return;
}
