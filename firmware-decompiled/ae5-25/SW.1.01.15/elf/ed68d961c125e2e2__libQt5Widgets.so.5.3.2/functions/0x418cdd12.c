// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_418cdca0、FUN_4186e0b6、FUN_418cdc80、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_418cdd12
// 地址：0x418cdd12
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_418cdd12(int *param_1,int *param_2,QVariant *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  if (1 < *(uint *)*param_1) {
    iVar1 = QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar2 = (uint *)FUN_418cdca0(*(int *)(*param_1 + 0xc),iVar1);
      uVar6 = *puVar2;
      *(uint **)(iVar1 + 0xc) = puVar2;
      *puVar2 = uVar6 & 3 | iVar1 + 8U;
    }
    iVar3 = FUN_4186e0b6(*param_1);
    if (iVar3 == 0) {
      FUN_418cdc80(*param_1);
    }
    *param_1 = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  iVar4 = *param_1;
  iVar1 = 0;
  iVar3 = iVar4 + 8;
  iVar7 = *(int *)(iVar4 + 0xc);
  while (iVar7 != 0) {
    if (*(int *)(iVar7 + 0xc) < *param_2) {
      iVar5 = *(int *)(iVar7 + 8);
    }
    else {
      iVar5 = *(int *)(iVar7 + 4);
      iVar1 = iVar7;
    }
    iVar3 = iVar7;
    iVar7 = iVar5;
  }
  if ((iVar1 == 0) || (*param_2 < *(int *)(iVar1 + 0xc))) {
    iVar1 = QMapDataBase::createNode(iVar4,0x20,(QMapNodeBase *)0x8,SUB41(iVar3,0));
    *(int *)(iVar1 + 0xc) = *param_2;
    QVariant::QVariant((QVariant *)(iVar1 + 0x10),param_3);
  }
  else {
    QVariant::operator=((QVariant *)(iVar1 + 0x10),param_3);
  }
  return iVar1;
}
