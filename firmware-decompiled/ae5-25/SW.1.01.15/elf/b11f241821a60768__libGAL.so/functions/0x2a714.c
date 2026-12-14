// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034180、FUN_0002a674、FUN_0002f688，操作全局量 DAT_00001608，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002a714
// 地址：0x2a714
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

int FUN_0002a714(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int local_4c;
  int local_38;
  int local_30;
  uint local_2c [2];

  local_38 = *(int *)(param_1 + 0x224);
  if (local_38 != 0) {
    local_38 = FUN_00034180(param_2[0x604],param_2[0x586]);
  }
  uVar3 = 0;
  local_4c = 0;
  bVar1 = false;
  if (param_3 != 6) {
    uVar11 = 1;
    puVar2 = (undefined1 *)*param_2;
  }
  else {
    puVar2 = &DAT_00001608;
    uVar11 = param_2[0x582];
  }
  uVar9 = 0;
  if (param_3 != 6) {
    uVar11 = uVar11 << ((uint)puVar2 & 0xff);
  }
  piVar5 = param_2 + 6;
  iVar8 = 0;
  iVar10 = local_38;
  do {
    if ((1 << (uVar3 & 0xff) & uVar11) != 0) {
      FUN_0002a674((char)piVar5[0x8f],*(undefined1 *)((int)piVar5 + 0x23d),piVar5[0x8b],&local_30,
                   local_2c,0);
      if (local_30 != 0) {
        if (!bVar1) {
          bVar1 = *piVar5 == 0x66;
        }
        local_4c = local_4c + 1;
      }
      if ((iVar10 == 0) && (iVar10 = 0, *(int *)(param_1 + 0x224) != 0)) {
        iVar10 = FUN_00034180(piVar5[0x89],*piVar5);
      }
      if ((iVar8 == 0) && (iVar8 = 0, *(int *)(param_1 + 0x220) != 0)) {
        iVar8 = piVar5[0x8a];
      }
      uVar9 = uVar9 | local_2c[0];
    }
    uVar3 = uVar3 + 1;
    piVar5 = piVar5 + 0xb0;
  } while (uVar3 != 8);
  if (uVar9 == 0) {
    iVar13 = 0x2e;
  }
  else {
    iVar13 = 100;
  }
  if (local_4c == 0) {
    iVar6 = 0x18;
  }
  else {
    if (*(int *)(param_1 + 0x250) == 0) {
      iVar6 = 0x44;
    }
    else {
      iVar6 = 0x48;
    }
    iVar6 = local_4c * iVar6;
  }
  if (bVar1) {
    iVar12 = 0x102;
  }
  else {
    iVar12 = 0;
  }
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = 10;
  }
  if (local_38 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 0xc;
  }
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = 0x102;
  }
  iVar4 = 0;
  if (param_2[0x605] != 0) {
    if (*(int *)(param_1 + 0x220) == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0x102;
    }
  }
  if (*(int *)(param_1 + 0x7f0) != 0) {
    *(int *)(param_1 + 0x838) = *(int *)(param_1 + 0x838) + 0x10;
  }
  FUN_0002f688(param_1,param_2,0,0,0,param_3,local_2c);
  iVar4 = local_2c[0] + 0x14 + iVar13 + iVar6 + iVar12 + iVar10 + iVar7 + iVar8 + iVar4;
  if (*(int *)(param_1 + 0x844) != 0 && local_4c == 0) {
    iVar4 = iVar4 + 0x2c;
  }
  if (*(int *)(param_1 + 0x1d0) != 0) {
    iVar4 = iVar4 + 10;
  }
  return iVar4;
}
