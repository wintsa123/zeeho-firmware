// 功能：功能未能确认；可见调用方 QTreeView::rowsRemoved。
// 名称：FUN_41942d68
// 地址：0x41942d68
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41942d68(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = *param_1;
  *param_1 = &QArrayData::shared_null;
  uStack_c = param_2;
  FUN_41942cd4(&uStack_c);
  FUN_41942bec(&uStack_c);
  FUN_41942bec(&local_10);
  return;
}
