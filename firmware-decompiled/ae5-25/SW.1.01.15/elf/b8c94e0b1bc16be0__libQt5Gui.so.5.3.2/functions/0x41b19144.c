// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b19092、FUN_41b19096，操作全局量 LAB_41b191a0、LAB_41b191f4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b19144
// 地址：0x41b19144
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b19144(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int local_44;
  undefined4 local_2c [2];

  local_44 = param_3;
  while( true ) {
    iVar4 = (int)param_2 - (int)param_1;
    if (iVar4 < 0x41) goto LAB_41b191a0;
    if (local_44 == 0) break;
    uVar8 = param_1[1];
    local_44 = local_44 + -1;
    uVar7 = param_1[iVar4 >> 3];
    local_2c[0] = param_4;
    iVar2 = FUN_41b19092(local_2c,uVar8,uVar7);
    uVar1 = param_2[-1];
    uVar5 = *param_1;
    if (iVar2 == 0) {
      iVar2 = FUN_41b19092(local_2c,uVar8,uVar1);
      if (iVar2 == 0) {
        iVar2 = FUN_41b19092(local_2c,uVar7,uVar1);
        if (iVar2 != 0) goto LAB_41b191f4;
        goto LAB_41b191dc;
      }
LAB_41b19208:
      *param_1 = uVar8;
      param_1[1] = uVar5;
    }
    else {
      iVar2 = FUN_41b19092(local_2c,uVar7,uVar1);
      if (iVar2 == 0) {
        iVar4 = FUN_41b19092(local_2c,uVar8,uVar1);
        if (iVar4 == 0) goto LAB_41b19208;
LAB_41b191f4:
        *param_1 = uVar1;
        param_2[-1] = uVar5;
      }
      else {
LAB_41b191dc:
        *param_1 = uVar7;
        param_1[iVar4 >> 3] = uVar5;
      }
    }
    puVar6 = param_2;
    local_2c[0] = param_4;
    puVar3 = param_1;
    while( true ) {
      do {
        puVar3 = puVar3 + 1;
        uVar1 = *puVar3;
        uVar5 = *param_1;
        iVar4 = FUN_41b19092(local_2c,uVar1,uVar5);
      } while (iVar4 != 0);
      do {
        puVar6 = puVar6 + -1;
        uVar7 = *puVar6;
        iVar4 = FUN_41b19092(local_2c,uVar5);
      } while (iVar4 != 0);
      if (puVar6 <= puVar3) break;
      *puVar3 = uVar7;
      *puVar6 = uVar1;
    }
    FUN_41b19144(puVar3,param_2,local_44,param_4);
    param_2 = puVar3;
  }
  for (iVar2 = (iVar4 >> 2) + -2 >> 1; FUN_41b19096(param_1,iVar2,iVar4 >> 2,param_1[iVar2],param_4)
      , iVar2 != 0; iVar2 = iVar2 + -1) {
  }
  do {
    param_2 = param_2 + -1;
    uVar1 = *param_2;
    *param_2 = *param_1;
    FUN_41b19096(param_1,0,(int)param_2 - (int)param_1 >> 2,uVar1,param_4);
  } while (4 < (int)param_2 - (int)param_1);
LAB_41b191a0:
  return;
}
