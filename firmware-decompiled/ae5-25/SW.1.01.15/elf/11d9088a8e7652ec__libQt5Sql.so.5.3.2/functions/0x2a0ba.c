// 功能：实现 clear：清理、释放相关资源或注销对象；调用 QSqlRelationalTableModel::clear、FUN_0002a04e、FUN_0002a9f0、FUN_0002a364、QSqlTableModel::clear，读写参数对象字段，返回处理结果。
// 名称：clear
// 地址：0x2a0ba
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRelationalTableModel::clear() */

void QSqlRelationalTableModel::clear(void)

{
  QSqlTableModel *in_r0;
  int iVar1;
  undefined4 local_18;
  undefined1 auStack_14 [4];

  iVar1 = *(int *)(in_r0 + 4);
  FUN_0002a04e(iVar1);
  local_18 = *(undefined4 *)(iVar1 + 0x1b4);
  *(undefined4 **)(iVar1 + 0x1b4) = &QArrayData::shared_null;
  FUN_0002a9f0(auStack_14,iVar1 + 0x1b4);
  FUN_0002a364(auStack_14);
  FUN_0002a364(&local_18);
  QSqlTableModel::clear(in_r0);
  return;
}
