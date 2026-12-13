// 功能：功能未能确认；可见对 QString::clear 的调用。
// 名称：FUN_415cb7d0
// 地址：0x415cb7d0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415cb7d0(int param_1,undefined4 param_2)

{
  undefined4 local_14;

  local_14 = param_2;
  QString::clear();
  local_14 = *(undefined4 *)(param_1 + 8);
  *(undefined1 **)(param_1 + 8) = QHashData::shared_null;
  FUN_4157bbe0(&local_14);
  QString::clear();
  QString::clear();
  local_14 = *(undefined4 *)(param_1 + 0x14);
  *(undefined1 **)(param_1 + 0x14) = QListData::shared_null;
  FUN_414dac86(&local_14);
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}
