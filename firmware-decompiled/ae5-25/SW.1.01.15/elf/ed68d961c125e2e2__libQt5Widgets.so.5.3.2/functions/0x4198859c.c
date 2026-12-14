// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41987862、operator_new、FUN_419883cc、FUN_4198781e、QHashData::willGrow，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4198859c
// 地址：0x4198859c
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4198859c(int *param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  QHashData *pQVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int local_30;
  int local_2c [2];
  int local_24 [2];

  local_30 = param_3;
  local_2c[0] = param_2;
  piVar1 = (int *)FUN_41987862(param_1,local_2c);
  if (piVar1 == (int *)0x0) {
    piVar1 = operator_new(4);
    *piVar1 = (int)&QHashData::shared_null;
    FUN_419883cc(param_1);
    piVar2 = (int *)FUN_4198781e(param_1,local_2c,local_24);
    pQVar3 = (QHashData *)*piVar2;
    if (pQVar3 == (QHashData *)*param_1) {
      iVar4 = QHashData::willGrow(pQVar3);
      if (iVar4 != 0) {
        piVar2 = (int *)FUN_4198781e(param_1,local_2c,local_24);
      }
      iVar4 = local_24[0];
      piVar5 = (int *)QHashData::allocateNode(*param_1);
      iVar6 = *param_1;
      *piVar5 = *piVar2;
      piVar5[1] = iVar4;
      piVar5[2] = local_2c[0];
      piVar5[3] = (int)piVar1;
      iVar4 = *(int *)(iVar6 + 0xc);
      *piVar2 = (int)piVar5;
      *(int *)(iVar6 + 0xc) = iVar4 + 1;
    }
    else {
      *(int **)(pQVar3 + 0xc) = piVar1;
    }
  }
  FUN_4198837c(piVar1);
  piVar2 = (int *)FUN_419878ec(piVar1,&local_30,local_24);
  pQVar3 = (QHashData *)*piVar2;
  if (pQVar3 == (QHashData *)*piVar1) {
    iVar4 = QHashData::willGrow(pQVar3);
    if (iVar4 != 0) {
      piVar2 = (int *)FUN_419878ec(piVar1,&local_30,local_24);
    }
    piVar5 = (int *)QHashData::allocateNode(*piVar1);
    iVar4 = *piVar1;
    *piVar5 = *piVar2;
    piVar5[1] = local_24[0];
    piVar5[2] = local_30;
    piVar5[3] = param_4;
    iVar6 = *(int *)(iVar4 + 0xc);
    *piVar2 = (int)piVar5;
    *(int *)(iVar4 + 0xc) = iVar6 + 1;
  }
  else {
    *(int *)(pQVar3 + 0xc) = param_4;
  }
  return;
}
