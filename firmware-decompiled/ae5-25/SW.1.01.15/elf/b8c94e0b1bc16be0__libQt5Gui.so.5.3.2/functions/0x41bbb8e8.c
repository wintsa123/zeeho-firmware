// 功能：功能未能确认；可见对 QAbstractItemModel::endInsertColumns 的调用。
// 名称：FUN_41bbb8e8
// 地址：0x41bbb8e8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41bbb8e8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  if (*(int *)(param_1 + 0x60) == param_2) {
    local_14 = 0;
    FUN_41bbe2b4(param_1 + 0x58,param_3,param_4,&local_14,param_1);
  }
  QAbstractItemModel::endInsertColumns();
  return;
}
