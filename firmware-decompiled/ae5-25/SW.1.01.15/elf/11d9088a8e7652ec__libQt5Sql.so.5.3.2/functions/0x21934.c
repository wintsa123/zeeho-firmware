// 功能：实现 replace：处理相关业务逻辑；调用 QSqlRecord::replace、FUN_00021c44、detach、FUN_00021fa8，根据条件分支处理，返回处理结果。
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
