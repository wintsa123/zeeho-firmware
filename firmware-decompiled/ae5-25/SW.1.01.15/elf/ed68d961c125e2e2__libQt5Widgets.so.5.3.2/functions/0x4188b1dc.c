// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_418804b6、FUN_4186e0b6、FUN_41880486，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_4188b1dc
// 地址：0x4188b1dc
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_4188b1dc(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  iVar4 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (__QTextEngine < *(int *)(iVar4 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar4 = _QTextDocumentFragment * 4;
      uVar1 = QListData::detach((int)param_1);
      iVar5 = *param_1;
      FUN_418804b6(iVar5 + 0x10 + *(int *)(iVar5 + 8) * 4,iVar5 + 0x10 + *(int *)(iVar5 + 0xc) * 4,
                   QPen::operator_cast_to_QVariant + iVar4);
      iVar4 = FUN_4186e0b6(uVar1);
      if (iVar4 == 0) {
        FUN_41880486(uVar1);
      }
    }
  }
  if (*(int *)(*param_2 + 0xc) != 0) {
    iVar4 = *(int *)(*param_2 + 0x14);
    while (iVar4 != *param_2 + 8) {
      if (*(uint *)*param_1 < 2) {
        puVar2 = (undefined4 *)QListData::append();
      }
      else {
        puVar2 = (undefined4 *)FUN_4188b164(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
      }
      puVar3 = operator_new(4);
      *puVar3 = *(undefined4 *)(iVar4 + 0xc);
      *puVar2 = puVar3;
      iVar4 = QMapNodeBase::nextNode();
    }
  }
  return param_1;
}
