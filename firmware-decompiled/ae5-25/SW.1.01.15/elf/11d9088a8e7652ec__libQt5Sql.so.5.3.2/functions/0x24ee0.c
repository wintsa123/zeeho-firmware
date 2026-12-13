// 功能：QSqlCachedResult：清除 Values。
// 名称：clearValues
// 地址：0x24ee0
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

/* QSqlCachedResult::clearValues() */

void __thiscall QSqlCachedResult::clearValues(QSqlCachedResult *this)

{
  int iVar1;

  (**(code **)(*(int *)this + 0xc))(this,0xffffffff);
  iVar1 = *(int *)(this + 8);
  *(undefined4 *)(iVar1 + 4) = 0;
  *(undefined1 *)(iVar1 + 0xd) = 0;
  return;
}
