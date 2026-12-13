// 功能：功能未能确认；可见对 QObjectPrivate::QObjectPrivate、QPersistentModelIndex::QPersistentModelIndex 的调用。
// 名称：FUN_415857cc
// 地址：0x415857cc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QObjectPrivate * FUN_415857cc(QObjectPrivate *param_1)

{
  QObjectPrivate::QObjectPrivate(param_1,0x50302);
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined **)param_1 = &DAT_41783000;
  *(undefined1 **)(param_1 + 0x48) = QListData::shared_null;
  *(undefined1 **)(param_1 + 0x4c) = QListData::shared_null;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = 0;
  param_1[0x68] = (QObjectPrivate)0x0;
  *(undefined1 **)(param_1 + 0x58) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x5c) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 0x60) = QArrayData::shared_null;
  *(undefined1 **)(param_1 + 100) = QArrayData::shared_null;
  QPersistentModelIndex::QPersistentModelIndex((QPersistentModelIndex *)(param_1 + 0x6c));
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  return param_1;
}
