// 功能：功能未能确认；可见对 qt_qFindChildren_helper 的调用。
// 名称：FUN_418ae88c
// 地址：0x418ae88c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ae88c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *local_18;
  undefined4 *local_14;

  local_14 = &QArrayData::shared_null;
  local_18 = &QListData::shared_null;
  qt_qFindChildren_helper(param_2,&local_14,&QObject::staticMetaObject,&local_18,1);
  FUN_4186e0ca(&local_14);
  local_14 = param_2;
  FUN_418b6af2(&local_18,&local_14);
  local_14 = param_2;
  FUN_418b61bc(DAT_41a3a5f8 + 0x18,&local_14);
  FUN_418ae710(&local_18);
  FUN_418b558c(&local_18);
  return;
}
