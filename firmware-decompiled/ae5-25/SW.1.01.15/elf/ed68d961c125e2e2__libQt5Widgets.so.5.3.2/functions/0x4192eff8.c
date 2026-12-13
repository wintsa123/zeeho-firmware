// 功能：功能未能确认；可见对 QHashData::previousNode 的调用。
// 名称：FUN_4192eff8
// 地址：0x4192eff8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QDataStream * FUN_4192eff8(QDataStream *param_1,int *param_2)

{
  QDataStream *this;
  int iVar1;
  Node *pNVar2;
  Node *pNVar3;

  QDataStream::operator<<(param_1,*(int *)(*param_2 + 0xc));
  pNVar2 = (Node *)*param_2;
  iVar1 = 0;
  do {
    if (*(int *)(pNVar2 + 0x18) == iVar1) {
      return param_1;
    }
    iVar1 = iVar1 + 1;
    pNVar3 = *(Node **)(*(int *)(pNVar2 + 4) + -4 + iVar1 * 4);
  } while (pNVar2 == pNVar3);
  do {
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    this = (QDataStream *)QDataStream::operator<<(param_1,*(int *)(pNVar2 + 8));
    QDataStream::operator<<(this,*(int *)(pNVar2 + 0xc));
  } while (pNVar3 != pNVar2);
  return param_1;
}
