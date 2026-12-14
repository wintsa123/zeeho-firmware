// 功能：实现 indexOf：处理相关业务逻辑；调用 QSqlRecord::indexOf、QString::toUpper、count、QSqlField::name、FUN_0001f4a6，操作全局量 LAB_0002162c，根据条件分支处理，包含循环遍历。
// 名称：indexOf
// 地址：0x215ca
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::indexOf(QString const&) const */

int QSqlRecord::indexOf(QString *param_1)

{
  int iVar1;
  int iVar2;
  QString aQStack_2c [4];
  undefined1 auStack_28 [4];
  QString aQStack_24 [4];

  QString::toUpper();
  for (iVar2 = 0; iVar1 = count((QSqlRecord *)param_1), iVar2 < iVar1; iVar2 = iVar2 + 1) {
    QSqlField::name();
    QString::toUpper();
    iVar1 = ::operator==(aQStack_24,aQStack_2c);
    FUN_0001f4a6(aQStack_24);
    FUN_0001f4a6(auStack_28);
    if (iVar1 != 0) goto LAB_0002162c;
  }
  iVar2 = -1;
LAB_0002162c:
  FUN_0001f4a6(aQStack_2c);
  return iVar2;
}
