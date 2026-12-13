// 功能：功能未能确认；可见对 QTableView::selectRow、QWidget::update 的调用。
// 名称：UpdateDeviceList
// 地址：0x158f5e
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* WifiConnect::UpdateDeviceList() */

void __thiscall WifiConnect::UpdateDeviceList(WifiConnect *this)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  iVar2 = *(int *)(this + 0x38);
  local_28 = 0xffffffff;
  uStack_24 = 0xffffffff;
  local_20 = 0;
  uStack_1c = 0;
  iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),&local_28);
  if (iVar2 < iVar1) {
    if (*(int *)(this + 0x38) < 0) {
      *(undefined4 *)(this + 0x38) = 0;
    }
  }
  else {
    local_28 = 0xffffffff;
    uStack_24 = 0xffffffff;
    local_20 = 0;
    uStack_1c = 0;
    iVar1 = (**(code **)(**(int **)(this + 0xa0) + 0x3c))(*(int **)(this + 0xa0),&local_28);
    *(int *)(this + 0x38) = iVar1 + -1;
  }
  QTableView::selectRow(*(int *)(this + 0xa8));
  QWidget::update();
  return;
}
