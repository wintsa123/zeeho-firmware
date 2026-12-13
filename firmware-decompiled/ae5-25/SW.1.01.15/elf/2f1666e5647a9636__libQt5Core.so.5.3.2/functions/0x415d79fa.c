// 功能：功能未能确认；可见对 QString::resize、QString::insert 的调用。
// 名称：FUN_415d79fa
// 地址：0x415d79fa
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d79fa(undefined4 *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  QString *this;

  this = (QString *)(param_2 + 0xc);
  iVar1 = *(int *)(param_2 + 0x10);
  iVar2 = *(int *)(*param_3 + 4);
  if (iVar1 != *(int *)(*(int *)(param_2 + 0xc) + 4)) {
    QString::resize(this,iVar1);
  }
  QString::insert(this,iVar1,(QChar *)(*param_3 + *(int *)(*param_3 + 0xc)),iVar2);
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + iVar2;
  *param_1 = this;
  param_1[1] = iVar1;
  param_1[2] = iVar2;
  return param_1;
}
