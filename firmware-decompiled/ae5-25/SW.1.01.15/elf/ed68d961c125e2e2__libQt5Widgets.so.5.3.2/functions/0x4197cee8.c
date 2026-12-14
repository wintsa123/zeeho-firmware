// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_41977048、FUN_4186e0b6、FUN_41977018，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4197cee8
// 地址：0x4197cee8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_4197cee8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  Node *pNVar5;
  int iVar6;
  Node *pNVar7;

  iVar4 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar4 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar4 = _QTextDocumentFragment * 4;
      uVar1 = QListData::detach((int)param_1);
      iVar6 = *param_1;
      FUN_41977048(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4,
                   QPen::operator_cast_to_QVariant + iVar4);
      iVar4 = FUN_4186e0b6(uVar1);
      if (iVar4 == 0) {
        FUN_41977018(uVar1);
      }
    }
  }
  pNVar5 = (Node *)*param_2;
  iVar4 = 0;
  do {
    if (*(int *)(pNVar5 + 0x18) == iVar4) {
      return param_1;
    }
    iVar4 = iVar4 + 1;
    pNVar7 = *(Node **)(*(int *)(pNVar5 + 4) + -4 + iVar4 * 4);
  } while (pNVar5 == pNVar7);
  for (; pNVar7 != (Node *)*param_2; pNVar7 = (Node *)QHashData::nextNode(pNVar7)) {
    if (*(uint *)*param_1 < 2) {
      puVar2 = (undefined4 *)QListData::append();
    }
    else {
      puVar2 = (undefined4 *)FUN_4188b164(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
    }
    puVar3 = operator_new(4);
    *puVar3 = *(undefined4 *)(pNVar7 + 8);
    *puVar2 = puVar3;
  }
  return param_1;
}
