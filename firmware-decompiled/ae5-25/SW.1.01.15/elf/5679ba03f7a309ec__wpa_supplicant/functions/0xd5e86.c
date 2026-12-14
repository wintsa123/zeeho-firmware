// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000d5e4a、FUN_000d5e3c、FUN_000c47a8，操作全局量 LAB_000d5f40、LAB_000d5fa0，根据条件分支处理，返回处理结果。
// 名称：FUN_000d5e86
// 地址：0xd5e86
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000d5e86(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;

  puVar6 = (uint *)*param_1;
  puVar8 = (uint *)*param_2;
  iVar2 = FUN_000d5e4a(puVar6,0x50f201);
  if (iVar2 == 0) {
    iVar2 = FUN_000d5e3c(puVar6,0x30);
    bVar1 = false;
    if (iVar2 != 0) {
      bVar1 = true;
    }
  }
  else {
    bVar1 = true;
  }
  iVar2 = FUN_000d5e4a(puVar8,0x50f201);
  if ((iVar2 == 0) && (iVar2 = FUN_000d5e3c(puVar8,0x30), iVar2 == 0)) {
    if (bVar1) {
      return -1;
    }
  }
  else if (!bVar1) {
    return 1;
  }
  if ((int)((uint)*(ushort *)((int)puVar6 + 0x12) << 0x1b) < 0) {
    if ((*(ushort *)((int)puVar8 + 0x12) & 0x10) == 0) {
      return -1;
    }
  }
  else if ((*(ushort *)((int)puVar8 + 0x12) & 0x10) != 0) {
    return 1;
  }
  if ((int)((*puVar6 & *puVar8) << 0x1c) < 0) {
    uVar9 = puVar6[0xc];
    uVar7 = puVar8[0xc];
    uVar5 = uVar9;
    if (0x18 < (int)uVar9) {
      uVar5 = 0x19;
    }
    uVar4 = uVar7;
    if (0x18 < (int)uVar7) {
      uVar4 = 0x19;
    }
  }
  else {
    uVar5 = puVar6[7];
    uVar4 = puVar8[7];
    uVar7 = uVar4;
    uVar9 = uVar5;
  }
  if (((uVar5 == 0) || (uVar4 == 0)) ||
     ((0xc < (uVar4 - uVar5) + 6 &&
      ((iVar2 = FUN_000c47a8(puVar6[3]), iVar2 == 0 && (iVar2 = FUN_000c47a8(puVar8[3]), iVar2 == 0)
       ))))) {
LAB_000d5f40:
    if (((puVar6[5] == 0) || (puVar8[5] == 0)) || (0x12 < (puVar8[5] - puVar6[5]) + 9))
    goto LAB_000d5fa0;
  }
  else {
    if (puVar6[0xb] != puVar8[0xb]) {
      return puVar8[0xb] - puVar6[0xb];
    }
    if (8 < (uVar4 - uVar5) + 4) goto LAB_000d5f40;
  }
  iVar2 = FUN_000c47a8(puVar6[3]);
  iVar3 = FUN_000c47a8(puVar8[3]);
  if (iVar2 == iVar3) {
    if (puVar6[3] - 0xfa1 < 0x766 == puVar8[3] - 0xfa1 < 0x766) {
LAB_000d5fa0:
      if (uVar9 == uVar7) {
        return puVar8[5] - puVar6[5];
      }
      return uVar7 - uVar9;
    }
    if (0x765 < puVar6[3] - 0xfa1) {
      return 1;
    }
  }
  else {
    iVar2 = FUN_000c47a8(puVar6[3]);
    if (iVar2 == 0) {
      return 1;
    }
  }
  return -1;
}
