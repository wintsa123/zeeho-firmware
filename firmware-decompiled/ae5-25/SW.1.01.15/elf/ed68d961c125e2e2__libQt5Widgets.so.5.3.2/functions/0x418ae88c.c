// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 qt_qFindChildren_helper、FUN_4186e0ca、FUN_418b6af2、FUN_418b61bc、FUN_418ae710，操作全局量 DAT_41a3a5f8。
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
