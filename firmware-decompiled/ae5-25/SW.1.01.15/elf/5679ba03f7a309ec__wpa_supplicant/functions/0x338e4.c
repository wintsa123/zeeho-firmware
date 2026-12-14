// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b2314、FUN_000204c8、FUN_00020888、FUN_00032c9a、FUN_00020f40，使用字符串 "DPP: R-auth hash components"，根据条件分支处理，包含循环遍历。
// 名称：FUN_000338e4
// 地址：0x338e4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000338e4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  undefined1 local_61;
  int local_60 [4];
  undefined4 local_50;
  uint local_44 [4];
  uint local_34;

  uVar7 = *(uint *)(*(int *)(param_1 + 0xc) + 0xc);
  local_61 = 0;
  if (*(int *)(param_1 + 0x368) == 0) {
    iVar1 = FUN_000b2314(*(undefined4 *)(param_1 + 0xe8),0);
    iVar2 = FUN_000b2314(*(undefined4 *)(param_1 + 0xe4),0);
    iVar3 = 0;
    if (*(int *)(param_1 + 0x10) != 0) {
      iVar3 = FUN_000b2314(*(undefined4 *)(*(int *)(param_1 + 0x10) + 0xac),0);
    }
    iVar4 = *(int *)(param_1 + 0x14);
  }
  else {
    iVar1 = FUN_000b2314(*(undefined4 *)(param_1 + 0xe4),0);
    iVar2 = FUN_000b2314(*(undefined4 *)(param_1 + 0xe8),0);
    iVar3 = 0;
    if (*(int *)(param_1 + 0x14) != 0) {
      iVar3 = FUN_000b2314(*(undefined4 *)(*(int *)(param_1 + 0x14) + 0xac),0);
    }
    iVar4 = *(int *)(param_1 + 0x10);
  }
  iVar4 = FUN_000b2314(*(undefined4 *)(iVar4 + 0xac),0);
  if (((iVar1 == 0) || (iVar2 == 0)) || (iVar4 == 0)) {
    iVar5 = -1;
  }
  else {
    local_60[0] = param_1 + 0x5e;
    local_60[1] = param_1 + 0x7e;
    local_60[2] = *(undefined4 *)(iVar1 + 8);
    local_44[2] = *(uint *)(iVar1 + 4) >> 1;
    local_60[3] = *(undefined4 *)(iVar2 + 8);
    local_44[3] = *(uint *)(iVar2 + 4) >> 1;
    if (iVar3 == 0) {
      iVar5 = 4;
    }
    else {
      local_50 = *(undefined4 *)(iVar3 + 8);
      iVar5 = 5;
      local_34 = *(uint *)(iVar3 + 4) >> 1;
    }
    local_60[iVar5] = *(int *)(iVar4 + 8);
    uVar8 = 0;
    local_44[iVar5] = *(uint *)(iVar4 + 4) >> 1;
    local_60[iVar5 + 1] = (int)&local_61;
    local_44[iVar5 + 1] = 1;
    local_44[0] = uVar7;
    local_44[1] = uVar7;
    FUN_000204c8(2,"DPP: R-auth hash components");
    piVar6 = local_60;
    puVar9 = local_44;
    do {
      uVar8 = uVar8 + 1;
      FUN_00020888(2,"DPP: hash component",*piVar6,*puVar9);
      piVar6 = piVar6 + 1;
      puVar9 = puVar9 + 1;
    } while (uVar8 < iVar5 + 2U);
    iVar5 = FUN_00032c9a(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),iVar5 + 2U,local_60,local_44,
                         param_2);
    if (iVar5 == 0) {
      FUN_00020888(2,"DPP: R-auth",param_2,*(undefined4 *)(*(int *)(param_1 + 0xc) + 4));
    }
  }
  FUN_00020f40(iVar1);
  FUN_00020f40(iVar2);
  FUN_00020f40(iVar3);
  FUN_00020f40(iVar4);
  return iVar5;
}
