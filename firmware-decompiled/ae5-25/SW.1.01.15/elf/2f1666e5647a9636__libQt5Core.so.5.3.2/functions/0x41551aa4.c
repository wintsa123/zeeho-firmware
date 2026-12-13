// 功能：QDir：设置 Filter。
// 名称：setFilter
// 地址：0x41551aa4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::setFilter(QFlags<QDir::Filter>) */

void __thiscall QDir::setFilter(QDir *this,undefined4 param_2)

{
  int iVar1;

  FUN_41552b10();
  iVar1 = *(int *)this;
  FUN_415529e2(iVar1);
  FUN_415529a0(iVar1);
  *(undefined4 *)(iVar1 + 0x18) = param_2;
  return;
}
