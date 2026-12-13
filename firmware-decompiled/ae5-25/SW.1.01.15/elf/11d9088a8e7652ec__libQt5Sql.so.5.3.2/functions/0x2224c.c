// 功能：QSqlDriver：判断是否为 IdentifierEscaped。
// 名称：isIdentifierEscaped
// 地址：0x2224c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDriver::isIdentifierEscaped(QString const&, QSqlDriver::IdentifierType) const */

undefined4 QSqlDriver::isIdentifierEscaped(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)(*param_2 + 4) < 3) || (iVar2 = QString::startsWith(param_2,0x22,1), iVar2 == 0)) {
    return 0;
  }
  uVar1 = QString::endsWith(param_2,0x22,1);
  return uVar1;
}
