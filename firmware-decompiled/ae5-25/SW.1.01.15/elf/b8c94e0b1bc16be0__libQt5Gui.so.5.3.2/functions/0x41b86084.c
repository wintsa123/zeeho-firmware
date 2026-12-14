// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b7e5dc、FUN_41b85fd0，操作全局量 LAB_41b860dc、LAB_41b86124，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b86084
// 地址：0x41b86084
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b86084(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  while( true ) {
    iVar2 = (int)param_2 - (int)param_1;
    if (iVar2 < 0x41) goto LAB_41b860dc;
    if (param_3 == 0) break;
    iVar2 = iVar2 >> 3;
    param_3 = param_3 + -1;
    iVar3 = FUN_41b7e5dc(param_4,param_1[1],param_1[iVar2]);
    if (iVar3 == 0) {
      iVar3 = FUN_41b7e5dc(param_4,param_1[1],param_2[-1]);
      if (iVar3 == 0) {
        iVar3 = FUN_41b7e5dc(param_4,param_1[iVar2],param_2[-1]);
        uVar1 = *param_1;
        if (iVar3 != 0) goto LAB_41b86124;
        goto LAB_41b86108;
      }
      uVar1 = *param_1;
LAB_41b8613c:
      *param_1 = param_1[1];
      param_1[1] = uVar1;
    }
    else {
      iVar3 = FUN_41b7e5dc(param_4,param_1[iVar2],param_2[-1]);
      if (iVar3 == 0) {
        iVar2 = FUN_41b7e5dc(param_4,param_1[1],param_2[-1]);
        uVar1 = *param_1;
        if (iVar2 == 0) goto LAB_41b8613c;
LAB_41b86124:
        *param_1 = param_2[-1];
        param_2[-1] = uVar1;
      }
      else {
        uVar1 = *param_1;
LAB_41b86108:
        *param_1 = param_1[iVar2];
        param_1[iVar2] = uVar1;
      }
    }
    puVar4 = param_2;
    puVar5 = param_1;
    while( true ) {
      do {
        puVar5 = puVar5 + 1;
        iVar2 = FUN_41b7e5dc(param_4,*puVar5,*param_1);
      } while (iVar2 != 0);
      do {
        puVar4 = puVar4 + -1;
        iVar2 = FUN_41b7e5dc(param_4,*param_1,*puVar4);
      } while (iVar2 != 0);
      if (puVar4 <= puVar5) break;
      uVar1 = *puVar5;
      *puVar5 = *puVar4;
      *puVar4 = uVar1;
    }
    FUN_41b86084(puVar5,param_2,param_3,param_4);
    param_2 = puVar5;
  }
  for (iVar3 = (iVar2 >> 2) + -2 >> 1; FUN_41b85fd0(param_1,iVar3,iVar2 >> 2,param_1[iVar3],param_4)
      , iVar3 != 0; iVar3 = iVar3 + -1) {
  }
  do {
    param_2 = param_2 + -1;
    uVar1 = *param_2;
    *param_2 = *param_1;
    FUN_41b85fd0(param_1,0,(int)param_2 - (int)param_1 >> 2,uVar1,param_4);
  } while (4 < (int)param_2 - (int)param_1);
LAB_41b860dc:
  return;
}
