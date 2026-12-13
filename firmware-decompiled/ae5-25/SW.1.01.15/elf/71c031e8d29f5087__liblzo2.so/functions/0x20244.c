// 功能：功能未能确认；可见调用方 lzo1z_999_compress_internal。
// 名称：FUN_00020244
// 地址：0x20244
// 组件：liblzo2.so
// 反编译器：Ghidra 12.2

void FUN_00020244(int param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  bool bVar6;
  bool bVar7;

  uVar1 = *param_2;
  if (uVar1 < 4) {
    return;
  }
  uVar2 = *param_3;
  uVar4 = *(uint *)(*(int *)(param_1 + 0xb4) + 0x14);
  bVar6 = uVar1 == 8;
  if (uVar1 < 9) {
    bVar6 = uVar2 == uVar4;
  }
  if (bVar6) {
    return;
  }
  if (uVar4 == 0 || 5 < uVar1 - 4) {
    if (uVar2 < 0x701) {
      return;
    }
    if (uVar1 < 10) {
      uVar3 = *(uint *)(param_1 + uVar1 * 4 + 0x28);
      goto LAB_000202b6;
    }
    bVar6 = 0x4000 < uVar2;
    if (uVar1 == 10 && bVar6) {
      if (*(int *)(param_1 + 0x4c) - 1U < 0x700) {
        *param_2 = 8;
        *param_3 = *(uint *)(param_1 + 0x4c);
        return;
      }
      goto LAB_000202d8;
    }
  }
  else {
    iVar5 = param_1 + uVar1 * 4;
    uVar3 = *(uint *)(iVar5 + 0x28);
    if (uVar4 == uVar3) {
      *param_2 = uVar1 - 1;
      *param_3 = *(uint *)(iVar5 + 0x28);
      return;
    }
    if (uVar2 < 0x701) {
      return;
    }
LAB_000202b6:
    if (uVar3 - 1 < 0x700) {
      *param_2 = uVar1 - 1;
      *param_3 = *(uint *)(param_1 + (uVar1 - 1) * 4 + 0x2c);
      return;
    }
    bVar6 = 8 < uVar1;
    bVar7 = uVar1 == 9;
    if (9 < uVar1) {
      bVar6 = 0x3fff < uVar2;
      bVar7 = uVar2 == 0x4000;
    }
    bVar6 = bVar6 && !bVar7;
  }
  if (0x22 < uVar1) {
    bVar6 = false;
  }
  if (!bVar6) {
    return;
  }
LAB_000202d8:
  param_1 = param_1 + uVar1 * 4;
  if (*(int *)(param_1 + 0x28) - 1U < 0x4000) {
    *param_2 = uVar1 - 1;
    *param_3 = *(uint *)(param_1 + 0x28);
  }
  return;
}
