// 功能：QSqlQueryModel：返回 Qt 元对象信息。
// 名称：metaObject
// 地址：0x2ac36
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::metaObject() const */

undefined ** __thiscall QSqlQueryModel::metaObject(QSqlQueryModel *this)

{
  undefined **ppuVar1;

  if (*(int *)(*(int *)(this + 4) + 0x18) == 0) {
    return &staticMetaObject;
  }
  ppuVar1 = (undefined **)QObjectData::dynamicMetaObject();
  return ppuVar1;
}
