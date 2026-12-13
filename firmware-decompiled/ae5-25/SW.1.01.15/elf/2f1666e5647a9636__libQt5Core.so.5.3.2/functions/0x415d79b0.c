// 功能：功能未能确认；可见对 QString::resize、QString::insert 的调用。
// 名称：FUN_415d79b0
// 地址：0x415d79b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d79b0(undefined4 *param_1,int param_2,int param_3)

{
  QChar *pQVar1;
  int iVar2;
  int iVar3;
  QString *this;

  this = (QString *)(param_2 + 0xc);
  iVar2 = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_3 + 8);
  if (iVar2 != *(int *)(*(int *)(param_2 + 0xc) + 4)) {
    QString::resize(this,iVar2);
  }
  pQVar1 = (QChar *)FUN_414fc2bc(param_3);
  QString::insert(this,iVar2,pQVar1,iVar3);
  *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + iVar3;
  *param_1 = this;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  return param_1;
}
