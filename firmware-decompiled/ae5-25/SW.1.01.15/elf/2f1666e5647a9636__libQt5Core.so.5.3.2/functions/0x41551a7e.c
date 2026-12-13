// 功能：QDir：设置 NameFilters。
// 名称：setNameFilters
// 地址：0x41551a7e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::setNameFilters(QStringList const&) */

void QDir::setNameFilters(QStringList *param_1)

{
  int iVar1;

  FUN_41552b10();
  iVar1 = *(int *)param_1;
  FUN_415529e2(iVar1);
  FUN_415529a0(iVar1);
  FUN_41552960(iVar1 + 0x10);
  return;
}
