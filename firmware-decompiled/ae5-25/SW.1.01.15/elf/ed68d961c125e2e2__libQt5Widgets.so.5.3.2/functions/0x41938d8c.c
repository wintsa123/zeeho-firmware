// 功能：功能未能确认；可见调用方 QTableView::clearSpans。
// 名称：FUN_41938d8c
// 地址：0x41938d8c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41938d8c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_14;

  local_14 = param_2;
  FUN_4193bcba();
  local_14 = param_1[1];
  param_1[1] = &QMapDataBase::shared_null;
  FUN_4193c138(&local_14);
  local_14 = *param_1;
  *param_1 = &QLinkedListData::shared_null;
  FUN_4193bca2(&local_14);
  return;
}
