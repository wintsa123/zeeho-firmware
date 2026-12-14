// 功能：实现 endRemoveRows：清理、释放相关资源或注销对象；调用 QSqlQueryModel::endRemoveRows、QAbstractItemModel::endRemoveRows，根据条件分支处理，返回处理结果。
// 名称：endRemoveRows
// 地址：0x253ac
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::endRemoveRows() */

void __thiscall QSqlQueryModel::endRemoveRows(QSqlQueryModel *this)

{
  if (*(int *)(*(int *)(this + 4) + 0x178) == 0) {
    QAbstractItemModel::endRemoveRows();
    return;
  }
  return;
}
