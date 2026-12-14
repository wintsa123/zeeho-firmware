// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_00020c06、QMapDataBase::createNode、FUN_0001cfac、FUN_0001b912，操作全局量 LAB_00020ccc，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020c50
// 地址：0x20c50
// 组件：libqtaccessiblewidgets.so
// 反编译器：Ghidra 12.2

int FUN_00020c50(int *param_1,QString *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_24 [2];

  FUN_00020c06();
  if (*(int *)(*param_1 + 0xc) != 0) {
    iVar3 = 0;
    iVar1 = *(int *)(*param_1 + 0xc);
    do {
      iVar2 = operator<((QString *)(iVar1 + 0xc),param_2);
      if (iVar2 == 0) {
        iVar2 = *(int *)(iVar1 + 4);
        iVar3 = iVar1;
      }
      else {
        iVar2 = *(int *)(iVar1 + 8);
      }
      iVar1 = iVar2;
    } while (iVar2 != 0);
    if ((iVar3 != 0) && (iVar1 = operator<(param_2,(QString *)(iVar3 + 0xc)), iVar1 == 0))
    goto LAB_00020ccc;
  }
  iVar3 = 0;
  local_24[0] = &QArrayData::shared_null;
  FUN_00020c06(param_1);
  iVar1 = *(int *)(*param_1 + 0xc);
  iVar2 = *param_1 + 8;
  while (iVar4 = iVar1, iVar4 != 0) {
    iVar1 = operator<((QString *)(iVar4 + 0xc),param_2);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar4;
    }
    else {
      iVar1 = *(int *)(iVar4 + 8);
    }
    iVar2 = iVar4;
  }
  if ((iVar3 == 0) || (iVar1 = operator<(param_2,(QString *)(iVar3 + 0xc)), iVar1 != 0)) {
    iVar3 = QMapDataBase::createNode(*param_1,0x14,(QMapNodeBase *)0x4,SUB41(iVar2,0));
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)param_2;
    FUN_0001cfac();
    *(undefined4 **)(iVar3 + 0x10) = local_24[0];
    FUN_0001cfac();
  }
  else {
    QString::operator=((QString *)(iVar3 + 0x10),(QString *)local_24);
  }
  FUN_0001b912((QString *)local_24);
LAB_00020ccc:
  return iVar3 + 0x10;
}
