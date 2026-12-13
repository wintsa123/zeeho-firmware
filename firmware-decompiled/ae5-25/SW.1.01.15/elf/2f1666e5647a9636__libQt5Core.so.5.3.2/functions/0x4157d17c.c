// 功能：功能未能确认；可见对 QString::fromLatin1_helper 的调用。
// 名称：mimeTypes
// 地址：0x4157d17c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractItemModel::mimeTypes() const */

void QAbstractItemModel::mimeTypes(void)

{
  undefined4 *in_r0;
  undefined4 local_14 [2];

  *in_r0 = QListData::shared_null;
  local_14[0] = QString::fromLatin1_helper("application/x-qabstractitemmodeldatalist",0x28);
  FUN_414dc9cc();
  FUN_414d7bdc(local_14);
  return;
}
