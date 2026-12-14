// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41506fac、FUN_41506d0e、FUN_415070b0、FUN_41508838、FUN_41506ffa，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415089e0
// 地址：0x415089e0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415089e0(int param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  undefined4 local_c8;
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [56];
  undefined1 auStack_60 [60];

  if (*(char *)(param_1 + 0x34) == '\0') {
    local_c8 = 0xffffffff;
  }
  else {
    local_c8 = FUN_41506fac(param_1,0);
  }
  bVar13 = false;
  if (*(char *)(param_1 + 0x7c) != '\0') {
    bVar13 = *(int *)(param_1 + 0x78) == 2;
  }
  uVar2 = FUN_41506fac(param_1,bVar13);
  uVar3 = *(undefined4 *)(param_1 + 0x54);
  iVar10 = *(int *)(param_1 + 0x78);
  uVar4 = *(undefined4 *)(param_1 + 0x58);
  uVar5 = *(undefined4 *)(param_1 + 0x5c);
  uVar6 = *(undefined4 *)(param_1 + 0x60);
  uVar7 = *(undefined4 *)(param_1 + 100);
  FUN_41506d0e(auStack_a8);
  if (*(int *)(param_1 + 0x78) == 7) {
    FUN_415070b0(auStack_a8,*(undefined4 *)(param_1 + 0x68));
  }
  uVar8 = *(undefined4 *)(param_1 + 0x78);
  uVar1 = *(undefined1 *)(param_1 + 0x7c);
  FUN_41508838(param_1,param_2);
  FUN_41506ffa(param_1,uVar2,iVar10 == 3);
  iVar10 = *(int *)(param_1 + 0x78);
  if (iVar10 == 9) {
    *(undefined1 *)(param_1 + 0x2d) = 0;
    if (*(int *)(param_1 + 0x70) == 0x401) {
      FUN_41508186(param_2,uVar2);
    }
    else if (*(int *)(param_1 + 0x70) == 0) {
      FUN_41506a5e(auStack_60,*param_2);
      FUN_41507ea0(param_2,auStack_60);
      FUN_4150a092(auStack_60);
    }
    if (*(int *)(param_1 + 0x6c) == 0) {
      FUN_415068d8(param_2);
    }
    iVar9 = *(int *)(param_1 + 0x6c);
    *(undefined1 *)(param_1 + 0x7c) = 0;
    if (iVar9 != 0) {
      iVar9 = iVar9 + -1;
    }
    if (*(int *)(param_1 + 0x70) == 0x401) {
      iVar11 = 0;
    }
    else {
      iVar11 = *(int *)(param_1 + 0x70) - (iVar9 + 1);
    }
    FUN_41506a5e(auStack_98,param_1);
    for (iVar12 = 0; iVar12 < iVar11; iVar12 = iVar12 + 1) {
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      *(undefined4 *)(param_1 + 0x58) = uVar4;
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      *(undefined4 *)(param_1 + 0x60) = uVar6;
      *(undefined4 *)(param_1 + 100) = uVar7;
      FUN_415070b0(*(undefined4 *)(param_1 + 0x68),auStack_a8);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x78) = uVar8;
      FUN_41506a5e(auStack_60,param_1);
      FUN_41508838(param_1,auStack_60);
      FUN_41508288(auStack_60,auStack_98);
      FUN_415068d8(auStack_60);
      FUN_41507ea0(auStack_98,auStack_60);
      FUN_4150a092(auStack_60);
    }
    for (iVar11 = 0; iVar11 < iVar9; iVar11 = iVar11 + 1) {
      *(undefined4 *)(param_1 + 0x54) = uVar3;
      *(undefined4 *)(param_1 + 0x58) = uVar4;
      *(undefined4 *)(param_1 + 0x5c) = uVar5;
      *(undefined4 *)(param_1 + 0x60) = uVar6;
      *(undefined4 *)(param_1 + 100) = uVar7;
      FUN_415070b0(*(undefined4 *)(param_1 + 0x68),auStack_a8);
      *(undefined4 *)(param_1 + 0x6c) = 0;
      *(undefined4 *)(param_1 + 0x70) = 0;
      *(undefined4 *)(param_1 + 0x78) = uVar8;
      FUN_41506a5e(auStack_60,param_1);
      FUN_41508838(param_1,auStack_60);
      FUN_41508288(auStack_60,auStack_98);
      FUN_41507ea0(auStack_98,auStack_60);
      FUN_4150a092(auStack_60);
    }
    FUN_41508288(auStack_98,param_2);
    FUN_41507ea0(param_2,auStack_98);
    uVar2 = FUN_415079dc(param_1);
    *(undefined4 *)(param_1 + 0x78) = uVar2;
    *(undefined1 *)(param_1 + 0x7c) = uVar1;
    FUN_4150a092(auStack_98);
  }
  if (*(char *)(param_1 + 0x34) != '\0') {
    FUN_41506ffa(param_1,local_c8,iVar10 == 9);
  }
  FUN_4150a2e6(auStack_a8);
  return;
}
