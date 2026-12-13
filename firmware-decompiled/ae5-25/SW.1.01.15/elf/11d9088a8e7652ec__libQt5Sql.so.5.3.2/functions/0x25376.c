// 功能：功能未能确认；函数体调用了 FUN_00025d70、FUN_000252cc。
// 名称：fetchMore
// 地址：0x25376
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlQueryModel::fetchMore(QModelIndex const&) */

void __thiscall QSqlQueryModel::fetchMore(QSqlQueryModel *this,QModelIndex *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_00025d70(param_1);
  if (iVar1 == 0) {
    uVar2 = *(uint *)(*(int *)(this + 4) + 0x6c);
    FUN_000252cc(*(int *)(this + 4),(uVar2 & ~((int)uVar2 >> 0x1f)) + 0xff);
    return;
  }
  return;
}
