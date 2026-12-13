// 功能：功能未能确认；可见对 QSqlResultPrivate::namedToPositionalBinding 的调用。
// 名称：prepare
// 地址：0x23b6c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::prepare(QString const&) */

undefined4 QSqlResult::prepare(QString *param_1)

{
  QString *in_r1;
  int iVar1;
  QString aQStack_14 [8];

  iVar1 = *(int *)(param_1 + 4);
  QString::operator=((QString *)(iVar1 + 0x14),in_r1);
  if (*(int *)(*(int *)(iVar1 + 0x4c) + 4) == 0) {
    QSqlResultPrivate::namedToPositionalBinding(aQStack_14);
    FUN_0001f4a6(aQStack_14);
  }
  return 1;
}
