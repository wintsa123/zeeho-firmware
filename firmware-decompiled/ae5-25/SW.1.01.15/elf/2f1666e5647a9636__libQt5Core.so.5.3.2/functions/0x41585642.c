// 功能：功能未能确认；可见调用方 QItemSelectionModel::emitSelectionChanged。
// 名称：FUN_41585642
// 地址：0x41585642
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41585642(QPersistentModelIndex *param_1,QPersistentModelIndex *param_2)

{
  int iVar1;

  iVar1 = QPersistentModelIndex::operator==(param_1,param_2);
  if (iVar1 == 0) {
    return;
  }
  QPersistentModelIndex::operator==(param_1 + 4,param_2 + 4);
  return;
}
