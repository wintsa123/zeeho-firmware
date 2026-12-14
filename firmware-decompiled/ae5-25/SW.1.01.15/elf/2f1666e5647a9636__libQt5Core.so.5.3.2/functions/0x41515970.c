// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 block、FUN_415158e0、QHashData::nextNode、FUN_414d5462、QListData::append，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_41515970
// 地址：0x41515970
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x415159ca) */

QListData * FUN_41515970(QListData *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  Node *pNVar4;
  undefined4 uVar5;
  Node *pNVar6;
  QListData *pQVar7;

  iVar3 = *param_2;
  *(undefined1 **)param_1 = QListData::shared_null;
  pQVar7 = param_1;
  piVar2 = param_2;
  if ((int)0 < *(int *)(iVar3 + 0xc)) {
    FUN_415158e0();
  }
  pNVar4 = (Node *)*param_2;
  iVar3 = 0;
  do {
    if (iVar3 == *(int *)(pNVar4 + 0x18)) {
      return param_1;
    }
    iVar3 = iVar3 + 1;
    pNVar6 = *(Node **)(*(int *)(pNVar4 + 4) + -4 + iVar3 * 4);
  } while (pNVar4 == pNVar6);
  for (; (Node *)*param_2 != pNVar6; pNVar6 = (Node *)QHashData::nextNode(pNVar6)) {
    if (**(uint **)param_1 < 2) {
      piVar2 = *(int **)(pNVar6 + 8);
      FUN_414d5462();
      puVar1 = (undefined4 *)QListData::append(param_1);
      *puVar1 = piVar2;
    }
    else {
      puVar1 = (undefined4 *)FUN_414e51ea(param_1,0x7fffffff,1,**(uint **)param_1,pQVar7,piVar2);
      uVar5 = *(undefined4 *)(pNVar6 + 8);
      *puVar1 = uVar5;
      FUN_414d5462(uVar5);
    }
  }
  return param_1;
}
