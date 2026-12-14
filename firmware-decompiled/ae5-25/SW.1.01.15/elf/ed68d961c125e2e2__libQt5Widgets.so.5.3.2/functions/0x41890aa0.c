// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_4188dbee、FUN_4186e0b6、FUN_4188dba0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41890aa0
// 地址：0x41890aa0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41890aa0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  Node *pNVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  iVar5 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar5 + 0xc)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar5 = _QTextDocumentFragment * 4;
      uVar1 = QListData::detach((int)param_1);
      iVar6 = *param_1;
      FUN_4188dbee(iVar6 + 0x10 + *(int *)(iVar6 + 8) * 4,iVar6 + 0x10 + *(int *)(iVar6 + 0xc) * 4,
                   QPen::operator_cast_to_QVariant + iVar5,*(int *)(iVar6 + 8),param_4);
      iVar5 = FUN_4186e0b6(uVar1);
      if (iVar5 == 0) {
        FUN_4188dba0(uVar1);
      }
    }
  }
  for (pNVar2 = (Node *)QHashData::firstNode((QHashData *)*param_2); pNVar2 != (Node *)*param_2;
      pNVar2 = (Node *)QHashData::nextNode(pNVar2)) {
    if (*(uint *)*param_1 < 2) {
      puVar3 = (undefined4 *)QListData::append();
    }
    else {
      puVar3 = (undefined4 *)FUN_4188b164(param_1,0x7fffffff,1);
    }
    puVar4 = operator_new(4);
    *puVar4 = *(undefined4 *)(pNVar2 + 8);
    *puVar3 = puVar4;
  }
  return param_1;
}
