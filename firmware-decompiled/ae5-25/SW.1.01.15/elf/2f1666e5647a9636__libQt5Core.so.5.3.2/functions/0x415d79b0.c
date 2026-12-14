// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QString::resize、FUN_414fc2bc、QString::insert，根据条件分支处理，读写参数对象字段，返回处理结果。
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
