// 功能：功能未能确认；可见将 0 写入 iVar1 偏移 0x34 处的操作。
// 名称：clear
// 地址：0x235fa
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlResult::clear() */

void __thiscall QSqlResult::clear(QSqlResult *this)

{
  int iVar1;

  iVar1 = *(int *)(this + 4);
  FUN_000247d8(iVar1 + 0x44);
  *(undefined4 *)(iVar1 + 0x34) = 0;
  FUN_00024898(iVar1);
  return;
}
