// 功能：功能未能确认；可见对 detach 的调用。
// 名称：replace
// 地址：0x21934
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::replace(int, QSqlField const&) */

void __thiscall QSqlRecord::replace(QSqlRecord *this,int param_1,QSqlField *param_2)

{
  int iVar1;

  iVar1 = FUN_00021c44(*(undefined4 *)this);
  if (iVar1 == 0) {
    return;
  }
  detach(this);
  iVar1 = FUN_00021fa8(*(undefined4 *)this);
  QSqlField::operator=((QSqlField *)(param_1 * 0x18 + iVar1),param_2);
  return;
}
