// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0000a172、CARRY4、FUN_00025a3c、FUN_0000a2b6、FUN_0000fc50，操作全局量 DAT_0003ef20，根据条件分支处理，包含循环遍历。
// 名称：FUN_0001e740
// 地址：0x1e740
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_0001e740(uint *param_1,int param_2,uint param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  bVar1 = false;
  iVar5 = (param_2 + 0x7ffffe1) * 0x20;
  iVar7 = param_1[4] - param_3;
  while (iVar7 != 0) {
    iVar9 = *(int *)(*(uint *)param_1[5] & ~DAT_0003ef20);
    FUN_0000a172(iVar9 + 8);
    if (iVar9 == *(int *)(param_4 + 0x10)) {
      uVar6 = *(uint *)(iVar9 + 0x48);
      uVar3 = *param_1;
      uVar4 = param_1[1];
      *(uint *)(iVar9 + 0x48) = uVar3 + uVar6;
      *(uint *)(iVar9 + 0x4c) = uVar4 + *(int *)(iVar9 + 0x4c) + (uint)CARRY4(uVar3,uVar6);
      iVar2 = *(int *)(iVar9 + 0x70) + iVar5;
      uVar3 = *param_1;
      uVar4 = param_1[1];
      uVar6 = *(uint *)(iVar2 + 0x10);
      *(uint *)(iVar2 + 0x10) = uVar3 + uVar6;
      *(uint *)(iVar2 + 0x14) = uVar4 + *(int *)(iVar2 + 0x14) + (uint)CARRY4(uVar3,uVar6);
      bVar1 = true;
      *param_1 = 0;
      param_1[1] = 0;
    }
    iVar8 = 0;
    iVar2 = 0;
    do {
      uVar3 = *(uint *)(param_1[5] + iVar2 * 4);
      if (*(int *)(uVar3 & ~DAT_0003ef20) == iVar9) {
        FUN_00025a3c(iVar9);
      }
      else {
        *(uint *)(param_1[5] + iVar8 * 4) = uVar3;
        iVar8 = iVar8 + 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != iVar7);
    FUN_0000a2b6(iVar9 + 8);
    iVar7 = iVar8;
  }
  if (!bVar1) {
    iVar7 = *(int *)(param_4 + 0x10);
    FUN_0000a172(iVar7 + 8);
    uVar3 = *(uint *)(iVar7 + 0x48);
    uVar4 = *param_1;
    uVar6 = param_1[1];
    *(uint *)(iVar7 + 0x48) = uVar4 + uVar3;
    *(uint *)(iVar7 + 0x4c) = uVar6 + *(int *)(iVar7 + 0x4c) + (uint)CARRY4(uVar4,uVar3);
    iVar5 = *(int *)(iVar7 + 0x70) + iVar5;
    uVar3 = *param_1;
    uVar4 = param_1[1];
    uVar6 = *(uint *)(iVar5 + 0x10);
    *(uint *)(iVar5 + 0x10) = uVar3 + uVar6;
    *(uint *)(iVar5 + 0x14) = uVar4 + *(int *)(iVar5 + 0x14) + (uint)CARRY4(uVar3,uVar6);
    *param_1 = 0;
    param_1[1] = 0;
    FUN_0000a2b6(iVar7 + 8);
  }
  FUN_0000fc50(param_1[5],param_1[5] + (param_1[4] - param_3) * 4,param_3 << 2);
  param_1[4] = param_3;
  if ((int)param_3 < (int)param_1[2]) {
    param_1[2] = param_3;
  }
  return;
}
