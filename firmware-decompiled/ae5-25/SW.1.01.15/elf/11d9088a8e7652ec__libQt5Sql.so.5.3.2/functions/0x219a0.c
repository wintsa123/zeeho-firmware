// 功能：QSqlRecord：设置 Generated。
// 名称：setGenerated
// 地址：0x219a0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlRecord::setGenerated(int, bool) */

void __thiscall QSqlRecord::setGenerated(QSqlRecord *this,int param_1,bool param_2)

{
  int iVar1;

  iVar1 = FUN_00021c44(*(undefined4 *)this);
  if (iVar1 == 0) {
    return;
  }
  detach(this);
  iVar1 = FUN_00021fa8(*(undefined4 *)this);
  QSqlField::setGenerated((QSqlField *)(param_1 * 0x18 + iVar1),param_2);
  return;
}
