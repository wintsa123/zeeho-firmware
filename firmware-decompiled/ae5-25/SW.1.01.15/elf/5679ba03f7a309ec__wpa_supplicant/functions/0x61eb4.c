// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020fe8、FUN_00020f40、FUN_00061bd8，使用字符串 "WFD IEs set: %p - %lu"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00061eb4
// 地址：0x61eb4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00061eb4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  byte *pbVar3;
  int *piVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int local_58 [13];

  local_58[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_58[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_58[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58[0] = 0;
  local_58[4] = 0;
  local_58[6] = 0;
  local_58[8] = 0;
  local_58[10] = 0;
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(param_2 + 4);
  }
  local_58[5] = local_58[1];
  local_58[7] = local_58[1];
  local_58[9] = local_58[1];
  local_58[0xb] = local_58[1];
  FUN_000204c8(2,"WFD IEs set: %p - %lu",param_2,uVar2);
  if ((param_2 == 0) || (*(uint *)(param_2 + 4) < 6)) {
    return 0xffffffff;
  }
  pbVar3 = *(byte **)(param_2 + 8);
  pbVar5 = pbVar3 + *(uint *)(param_2 + 4);
  for (; (pbVar3 < pbVar5 && (pbVar3 + 3 <= pbVar5)); pbVar3 = pbVar3 + uVar9) {
    uVar9 = CONCAT11(pbVar3[1],pbVar3[2]) + 3;
    FUN_000204c8(2,"WFD Sub-Element ID %d - len %d",*pbVar3);
    if ((uint)((int)pbVar5 - (int)pbVar3) < uVar9) break;
    uVar7 = (uint)*pbVar3;
    if ((uVar7 < 0xc) && (local_58[uVar7] == 0)) {
      iVar1 = FUN_00020fe8(pbVar3,uVar9);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar8 = param_1 + uVar7 * 4;
      FUN_00020f40(*(undefined4 *)(iVar8 + 0xc0));
      *(int *)(iVar8 + 0xc0) = iVar1;
      local_58[uVar7] = 1;
    }
  }
  puVar6 = (undefined4 *)(param_1 + 0xc0);
  piVar4 = local_58;
  do {
    if (*piVar4 == 0) {
      FUN_00020f40(*puVar6);
      *puVar6 = 0;
    }
    puVar6 = puVar6 + 1;
    piVar4 = piVar4 + 1;
  } while ((undefined4 *)(param_1 + 0xf0) != puVar6);
  uVar2 = FUN_00061bd8(param_1);
  return uVar2;
}
