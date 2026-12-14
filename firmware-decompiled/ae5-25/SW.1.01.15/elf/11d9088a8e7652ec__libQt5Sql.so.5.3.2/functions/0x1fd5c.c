// 功能：实现 contains：处理相关业务逻辑；调用 QSqlDatabase::contains、FUN_0001f770、FUN_0001f704、FUN_00020b8c、FUN_0001f722，返回处理结果。
// 名称：contains
// 地址：0x1fd5c
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlDatabase::contains(QString const&) */

undefined4 __thiscall QSqlDatabase::contains(QSqlDatabase *this,QString *param_1)

{
  int iVar1;
  undefined4 uVar2;
  QString *local_14;

  local_14 = param_1;
  iVar1 = FUN_0001f770();
  local_14 = (QString *)(iVar1 + 4);
  FUN_0001f704(&local_14);
  uVar2 = FUN_00020b8c(iVar1,this);
  FUN_0001f722(&local_14);
  return uVar2;
}
