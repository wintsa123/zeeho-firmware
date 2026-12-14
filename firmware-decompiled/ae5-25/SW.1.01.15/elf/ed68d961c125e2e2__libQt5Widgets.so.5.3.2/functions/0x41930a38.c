// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_、QAbstractScrollAreaPrivate::layoutChildren、FUN_41930934、FUN_418b4b20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41930a38
// 地址：0x41930a38
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_41930a38(QAbstractScrollAreaPrivate *param_1,int param_2)

{
  QModelIndex *pQVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  int iStack_2c;
  int local_28;
  QAbstractScrollAreaPrivate local_24;
  undefined4 local_20;
  int iStack_1c;

  piVar5 = *(int **)(param_1 + 0x18c);
  pcVar6 = *(code **)(*piVar5 + 0x3c);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x1f0));
  iVar2 = (*pcVar6)(piVar5,pQVar1);
  iVar8 = *(int *)(*(int *)(param_1 + 0x29c) + 0x14);
  iVar7 = iVar2 + -1;
  if (param_2 + iVar8 < iVar2) {
    iVar2 = param_2 + iVar8 + -1;
  }
  else {
    iVar2 = iVar7;
  }
  if (iVar8 == 0) {
    QAbstractScrollAreaPrivate::layoutChildren(param_1);
    FUN_41930934(param_1);
  }
  if ((iVar7 < 0) || (iVar2 < iVar8)) {
    uVar4 = 1;
  }
  else {
    local_48 = *(undefined4 *)(param_1 + 0x2c8);
    uStack_44 = *(undefined4 *)(param_1 + 0x2cc);
    uStack_40 = *(undefined4 *)(param_1 + 0x2d0);
    uStack_3c = *(undefined4 *)(param_1 + 0x2d4);
    local_38 = *(undefined4 *)(param_1 + 0x2a8);
    uStack_34 = *(undefined4 *)(param_1 + 0x2ac);
    iVar3 = FUN_418b4b20(&local_38);
    if (iVar3 == 0) {
      local_30 = *(undefined4 *)(param_1 + 0x2a4);
    }
    else {
      local_30 = 0;
    }
    local_24 = param_1[0x2a0];
    local_20 = *(undefined4 *)(param_1 + 0x2b0);
    iStack_2c = iVar8;
    local_28 = iVar2;
    iStack_1c = iVar7;
    uVar4 = (**(code **)(**(int **)(param_1 + 0x29c) + 0x10))
                      (*(int **)(param_1 + 0x29c),&local_48,iVar7);
  }
  return uVar4;
}
