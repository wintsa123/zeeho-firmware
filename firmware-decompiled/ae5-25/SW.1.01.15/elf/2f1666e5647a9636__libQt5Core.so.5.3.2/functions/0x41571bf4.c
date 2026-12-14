// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、QListData::detach、FUN_4157109a、FUN_414d5546、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41571bf4
// 地址：0x41571bf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x41571c4a) */

QListData * FUN_41571bf4(QListData *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  undefined4 *puVar2;
  int iVar3;
  Node *pNVar4;
  Node *pNVar5;
  undefined4 uVar6;

  iVar3 = *param_2;
  *(undefined1 **)param_1 = QListData::shared_null;
  if ((int)0 < *(int *)(iVar3 + 0xc)) {
    pDVar1 = (Data *)QListData::detach(param_1,*(int *)(iVar3 + 0xc));
    iVar3 = *(int *)param_1;
    FUN_4157109a(iVar3 + 0x10 + *(int *)(iVar3 + 8) * 4,iVar3 + 0x10 + *(int *)(iVar3 + 0xc) * 4,
                 0x415e26bc);
    iVar3 = FUN_414d5546(pDVar1);
    if (iVar3 == 0) {
      QListData::dispose(pDVar1);
    }
  }
  pNVar4 = (Node *)*param_2;
  iVar3 = 0;
  do {
    if (*(int *)(pNVar4 + 0x18) == iVar3) {
      return param_1;
    }
    iVar3 = iVar3 + 1;
    pNVar5 = *(Node **)(*(int *)(pNVar4 + 4) + -4 + iVar3 * 4);
  } while (pNVar4 == pNVar5);
  for (; (Node *)*param_2 != pNVar5; pNVar5 = (Node *)QHashData::nextNode(pNVar5)) {
    if (**(uint **)param_1 < 2) {
      uVar6 = *(undefined4 *)(pNVar5 + 8);
      puVar2 = (undefined4 *)QListData::append(param_1);
      *puVar2 = uVar6;
    }
    else {
      puVar2 = (undefined4 *)FUN_41571b7a(param_1,0x7fffffff,1,**(uint **)param_1,param_4);
      *puVar2 = *(undefined4 *)(pNVar5 + 8);
    }
  }
  return param_1;
}
