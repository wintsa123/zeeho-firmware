// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMapDataBase::createData、FUN_0003144e、FUN_00022ef4、FUN_000311da、QMapDataBase::recalcMostLeftNode，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000314ac
// 地址：0x314ac
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_000314ac(int *param_1,QString *param_2,QString *param_3)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  QString *pQVar8;

  pQVar8 = param_2;
  if (1 < *(uint *)*param_1) {
    iVar1 = QMapDataBase::createData();
    if (*(int *)(*param_1 + 0xc) != 0) {
      puVar2 = (uint *)FUN_0003144e(*(int *)(*param_1 + 0xc),iVar1);
      uVar5 = *puVar2;
      *(uint **)(iVar1 + 0xc) = puVar2;
      *puVar2 = uVar5 & 3 | iVar1 + 8U;
    }
    iVar3 = FUN_00022ef4(*param_1);
    if (iVar3 == 0) {
      FUN_000311da(*param_1);
    }
    *param_1 = iVar1;
    QMapDataBase::recalcMostLeftNode();
  }
  bVar7 = true;
  iVar1 = 0;
  iVar3 = *(int *)(*param_1 + 0xc);
  iVar4 = *param_1 + 8;
  while (iVar6 = iVar3, iVar6 != 0) {
    iVar4 = operator<((QString *)(iVar6 + 0xc),param_2);
    if (iVar4 != 0) {
      iVar3 = *(int *)(iVar6 + 8);
    }
    else {
      iVar3 = *(int *)(iVar6 + 4);
      iVar1 = iVar6;
    }
    bVar7 = iVar4 == 0;
    iVar4 = iVar6;
  }
  if ((iVar1 == 0) || (iVar3 = operator<(param_2,(QString *)(iVar1 + 0xc)), iVar3 != 0)) {
    iVar1 = FUN_0002fca0(*param_1,param_2,param_3,iVar4,bVar7,pQVar8);
  }
  else {
    QString::operator=((QString *)(iVar1 + 0x10),param_3);
    QString::operator=((QString *)(iVar1 + 0x14),param_3 + 4);
    *(undefined4 *)(iVar1 + 0x18) = *(undefined4 *)(param_3 + 8);
    FUN_00031044(iVar1 + 0x1c,param_3 + 0xc);
  }
  return iVar1;
}
