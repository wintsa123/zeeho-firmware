// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_419824ca、FUN_4186e0b6、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41987c54
// 地址：0x41987c54
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41987c54(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  Node *pNVar2;
  int iVar3;
  int iVar4;

  iVar3 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar3 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar3 = _QTextDocumentFragment * 4;
      pDVar1 = (Data *)QListData::detach((int)param_1);
      iVar4 = *param_1;
      FUN_419824ca(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                   QPen::operator_cast_to_QVariant + iVar3,*(int *)(iVar4 + 8),param_4);
      iVar3 = FUN_4186e0b6(pDVar1);
      if (iVar3 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*param_2); (Node *)*param_2 != pNVar2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    FUN_41982204(param_1,pNVar2 + 8);
  }
  return param_1;
}
