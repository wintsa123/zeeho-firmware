// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QListData::realloc、QListData::detach、FUN_41af7c14、FUN_41ad6ab4、QListData::dispose，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41af9624
// 地址：0x41af9624
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_41af9624(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  Data *pDVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar3 = *param_2;
  *param_1 = (int)&QListData::shared_null;
  if (_operator>> < *(int *)(iVar3 + 4)) {
    if (QListData::shared_null < 2) {
      QListData::realloc((int)param_1);
    }
    else {
      iVar3 = _intersect * 4;
      pDVar1 = (Data *)QListData::detach((int)param_1);
      iVar4 = *param_1;
      FUN_41af7c14(iVar4 + 0x10 + *(int *)(iVar4 + 8) * 4,iVar4 + 0x10 + *(int *)(iVar4 + 0xc) * 4,
                   operator_new + iVar3);
      iVar3 = FUN_41ad6ab4(pDVar1);
      if (iVar3 == 0) {
        QListData::dispose(pDVar1);
      }
    }
  }
  if (*(int *)(*param_2 + 0xc) != 0) {
    iVar3 = *(int *)(*param_2 + 0x14);
    while (iVar3 != *param_2 + 8) {
      if (*(uint *)*param_1 < 2) {
        uVar5 = *(undefined4 *)(iVar3 + 0xc);
        puVar2 = (undefined4 *)QListData::append();
        *puVar2 = uVar5;
      }
      else {
        puVar2 = (undefined4 *)FUN_41aeb208(param_1,0x7fffffff,1,*(uint *)*param_1,param_4);
        *puVar2 = *(undefined4 *)(iVar3 + 0xc);
      }
      iVar3 = QMapNodeBase::nextNode();
    }
  }
  return param_1;
}
