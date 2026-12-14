// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_41890ed8、FUN_4186e0b6、FUN_41890a68、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41890f3a
// 地址：0x41890f3a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41890f3a(int *param_1,uint *param_2,undefined4 *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  if (1 < *(uint *)*param_1) {
    iVar1 = QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar2 = (uint *)FUN_41890ed8(*(int *)(*param_1 + 0xc),iVar1);
      uVar6 = *puVar2;
      *(uint **)(iVar1 + 0xc) = puVar2;
      *puVar2 = uVar6 & 3 | iVar1 + 8U;
    }
    iVar3 = FUN_4186e0b6(*param_1);
    if (iVar3 == 0) {
      FUN_41890a68(*param_1);
    }
    *param_1 = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar4 = *param_1;
  iVar1 = iVar4 + 8;
  iVar3 = *(int *)(iVar4 + 0xc);
  while (iVar3 != 0) {
    if (*(uint *)(iVar3 + 0xc) < *param_2) {
      iVar5 = *(int *)(iVar3 + 8);
    }
    else {
      iVar5 = *(int *)(iVar3 + 4);
    }
    iVar1 = iVar3;
    iVar3 = iVar5;
  }
  iVar1 = QMapDataBase::createNode(iVar4,0x14,(QMapNodeBase *)0x4,SUB41(iVar1,0));
  *(uint *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = *param_3;
  return;
}
