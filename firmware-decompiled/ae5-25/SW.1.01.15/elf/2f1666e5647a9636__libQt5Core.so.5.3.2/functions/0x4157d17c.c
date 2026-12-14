// 功能：实现 mimeTypes：处理相关业务逻辑；调用 QAbstractItemModel::mimeTypes、QString::fromLatin1_helper、FUN_414dc9cc、FUN_414d7bdc，使用字符串 "application/x-qabstractitemmodeldatalist"，返回处理结果。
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
