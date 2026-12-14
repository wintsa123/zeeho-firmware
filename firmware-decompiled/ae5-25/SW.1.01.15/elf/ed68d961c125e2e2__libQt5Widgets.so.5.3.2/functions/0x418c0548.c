// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、FUN_418c0504、QHashData::nextNode、QListData::append、FUN_4187ead6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418c0548
// 地址：0x418c0548
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_418c0548(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  Node *pNVar3;
  Node *pNVar4;
  undefined4 uVar5;

  iVar2 = *param_2;
  *param_1 = &QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar2 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      FUN_418c0504();
    }
  }
  pNVar3 = (Node *)*param_2;
  iVar2 = 0;
  do {
    if (*(int *)(pNVar3 + 0x18) == iVar2) {
      return param_1;
    }
    iVar2 = iVar2 + 1;
    pNVar4 = *(Node **)(*(int *)(pNVar3 + 4) + -4 + iVar2 * 4);
  } while (pNVar3 == pNVar4);
  for (; (Node *)*param_2 != pNVar4; pNVar4 = (Node *)QHashData::nextNode(pNVar4)) {
    if (*(uint *)*param_1 < 2) {
      uVar5 = *(undefined4 *)(pNVar4 + 0xc);
      puVar1 = (undefined4 *)QListData::append();
      *puVar1 = uVar5;
    }
    else {
      puVar1 = (undefined4 *)FUN_4187ead6(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
      *puVar1 = *(undefined4 *)(pNVar4 + 0xc);
    }
  }
  return param_1;
}
