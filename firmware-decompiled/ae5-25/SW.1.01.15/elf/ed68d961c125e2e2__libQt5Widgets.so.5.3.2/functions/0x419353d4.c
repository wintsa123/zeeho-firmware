// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPersistentModelIndex::operator_cast_to_QModelIndex_、__aeabi_uidivmod、FUN_418cd874、QPersistentModelIndex::QPersistentModelIndex、FUN_41935382，操作全局量 LAB_41935478，根据条件分支处理，包含循环遍历。
// 名称：FUN_419353d4
// 地址：0x419353d4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

bool FUN_419353d4(int param_1,undefined4 param_2)

{
  QModelIndex *pQVar1;
  int iVar2;
  int extraout_r1;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  bool bVar7;
  QPersistentModelIndex aQStack_2c [4];
  int local_28;
  int iStack_24;
  int local_20;

  piVar3 = *(int **)(param_1 + 0x18c);
  pcVar5 = *(code **)(*piVar3 + 0x30);
  pQVar1 = QPersistentModelIndex::operator_cast_to_QModelIndex_
                     ((QPersistentModelIndex *)(param_1 + 0x1f0));
  (*pcVar5)((QModelIndex *)&local_28,piVar3,param_2,0,pQVar1);
  iVar6 = *(int *)(*(int *)(*(int *)(param_1 + 0x18c) + 4) + 0x44);
  if (*(int *)(iVar6 + 0x18) == 0) {
LAB_41935478:
    bVar7 = false;
  }
  else {
    uVar4 = iStack_24 + local_28 * 0x10 + local_20 ^ *(uint *)(iVar6 + 0x1c);
    __aeabi_uidivmod(uVar4);
    piVar3 = (int *)(*(int *)(iVar6 + 4) + extraout_r1 * 4);
    do {
      piVar3 = (int *)*piVar3;
      if ((int *)iVar6 == piVar3) goto LAB_41935478;
    } while ((uVar4 != piVar3[1]) ||
            (iVar2 = FUN_418cd874((QModelIndex *)&local_28,piVar3 + 2), iVar2 == 0));
    QPersistentModelIndex::QPersistentModelIndex(aQStack_2c,(QModelIndex *)&local_28);
    piVar3 = (int *)FUN_41935382(param_1 + 0x2dc,aQStack_2c,0);
    bVar7 = *piVar3 != *(int *)(param_1 + 0x2dc);
    QPersistentModelIndex::~QPersistentModelIndex(aQStack_2c);
  }
  return bVar7;
}
