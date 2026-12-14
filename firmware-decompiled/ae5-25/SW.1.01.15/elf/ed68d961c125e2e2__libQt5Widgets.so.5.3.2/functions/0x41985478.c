// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41986c2e、FUN_41987930、FUN_41986962、FUN_41986a0a、FUN_41986cb0，操作全局量 LAB_41985538，根据条件分支处理，包含循环遍历。
// 名称：FUN_41985478
// 地址：0x41985478
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41985478(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  int local_2c [2];

  if (param_3 == 1) {
    iVar10 = 0;
    uVar12 = 2;
    uVar13 = 0;
  }
  else {
    if (param_3 != 4) {
      return;
    }
    iVar10 = 1;
    uVar12 = 5;
    uVar13 = 3;
  }
  iVar9 = *(int *)(param_1 + 0x5c);
  iVar1 = FUN_41986c2e(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_41986c2e(param_1,param_2,uVar13);
    iVar11 = param_1 + (iVar10 + 0x2c) * 4;
    iVar3 = FUN_41987930(iVar11,uVar2,iVar1);
    iVar7 = (iVar10 + 0x2c) * 4 + 0x40 + param_1;
    iVar4 = FUN_41986962(iVar7);
    iVar8 = iVar3 + 4;
    if (iVar3 == 0) {
      iVar8 = 0;
    }
    do {
      iVar4 = iVar4 + -1;
      if (iVar4 < 0) goto LAB_41985538;
      puVar5 = (undefined4 *)FUN_41986a0a(iVar7,iVar4);
      local_2c[0] = iVar8;
      iVar3 = FUN_41986cb0(*puVar5,local_2c);
    } while (iVar3 == 0);
    pvVar6 = (void *)FUN_41986d8a(iVar7,iVar4);
    if (pvVar6 != (void *)0x0) {
      FUN_41981f3c();
      operator_delete(pvVar6);
    }
LAB_41985538:
    if (param_4 == 0) {
      FUN_41987884(local_2c,iVar11,iVar1);
      for (iVar4 = 0; iVar3 = FUN_419869b2(local_2c), iVar4 < iVar3; iVar4 = iVar4 + 1) {
        puVar5 = (undefined4 *)FUN_419869bc(local_2c,iVar4);
        iVar3 = *(int *)*puVar5;
        if (iVar3 != param_2) {
          uVar13 = FUN_41986c2e(param_1,iVar3,((int *)*puVar5)[1]);
          FUN_41985700(param_1,iVar1,uVar13);
        }
      }
      uVar12 = FUN_41986c2e(param_1,param_2,uVar12);
      FUN_41985700(param_1,uVar2,uVar12);
      FUN_4198699c(local_2c);
    }
    else {
      pvVar6 = operator_new(0x40);
      FUN_419865f0();
      FUN_419852b8(param_1,param_2,uVar13,param_2,uVar12,pvVar6);
      FUN_4198293c(pvVar6,0);
      FUN_41985700(param_1,uVar2,iVar1);
      uVar12 = FUN_41986c2e(param_1,param_2,uVar12);
      FUN_41985700(param_1,iVar1,uVar12);
    }
    if (param_2 == iVar9) {
      *(undefined4 *)(param_1 + (iVar10 + 0x30) * 4) = 0;
    }
  }
  return;
}
