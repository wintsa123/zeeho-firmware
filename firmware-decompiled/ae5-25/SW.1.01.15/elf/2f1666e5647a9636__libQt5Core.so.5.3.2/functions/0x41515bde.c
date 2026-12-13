// 功能：功能未能确认；可见对 QHashData::previousNode、QHashData::rehash 的调用。
// 名称：FUN_41515bde
// 地址：0x41515bde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

Node * FUN_41515bde(Node *param_1,int param_2)

{
  Node *pNVar1;
  Node *pNVar2;
  int *piVar3;
  QHashData *this;
  int *piVar4;
  int iVar5;
  Node *local_28;
  int local_24;

  local_28 = param_1;
  local_24 = param_2;
  FUN_41515a78(&local_28);
  pNVar2 = local_28;
  do {
    iVar5 = 0;
    do {
      pNVar1 = local_28;
      if (*(int *)(local_28 + 0x18) == iVar5) break;
      iVar5 = iVar5 + 1;
      pNVar1 = *(Node **)(*(int *)(local_28 + 4) + -4 + iVar5 * 4);
    } while (local_28 == pNVar1);
    if (pNVar1 == pNVar2) {
      FUN_415155b0(&local_28);
      return param_1;
    }
    pNVar2 = (Node *)QHashData::previousNode(pNVar2);
    FUN_41515a28(param_1);
    piVar3 = (int *)FUN_41515b80(param_1,pNVar2 + 8,&local_24);
    this = (QHashData *)*piVar3;
    if (this == *(QHashData **)param_1) {
      if (*(int *)(this + 0x18) <= *(int *)(this + 0xc)) {
        QHashData::rehash(this,*(short *)(this + 0x16) + 1);
        piVar3 = (int *)FUN_41515b80(param_1,pNVar2 + 8,&local_24);
      }
      iVar5 = local_24;
      piVar4 = (int *)QHashData::allocateNode(*(QHashData **)param_1,4);
      *piVar4 = *piVar3;
      piVar4[1] = iVar5;
      piVar4[2] = *(int *)(pNVar2 + 8);
      FUN_414d5462();
      iVar5 = *(int *)param_1;
      *piVar3 = (int)piVar4;
      *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
    }
  } while( true );
}
