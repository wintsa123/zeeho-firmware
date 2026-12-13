// 功能：功能未能确认；可见调用方 QFileSystemModel::fetchMore。
// 名称：FUN_41921fc8
// 地址：0x41921fc8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41921fc8(undefined4 param_1,undefined4 param_2)

{
  undefined4 *local_c;

  local_c = &QListData::shared_null;
  FUN_41921e04(param_1,param_2,&local_c,&QListData::shared_null,param_1);
  FUN_41873d40(&local_c);
  return;
}
