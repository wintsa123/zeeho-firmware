// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_00027150，操作全局量 DAT_0002b1d3、DAT_0002b1cc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000267c0
// 地址：0x267c0
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_000267c0(uint *param_1,undefined1 *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;

  if (5 < param_3) {
    return;
  }
  bVar1 = *(byte *)((int)param_1 + 0xb);
  uVar6 = *param_1;
  uVar5 = (uint)(byte)(&DAT_0002b1d3)[param_3];
  puVar3 = param_2;
  if (bVar1 == 2) {
    uVar8 = 0;
    uVar4 = 6;
    for (uVar2 = uVar5; uVar7 = (undefined1)uVar8, uVar2 < uVar6;
        uVar2 = uVar2 + (byte)(&DAT_0002b1cc)[param_3]) {
      uVar8 = ((int)(uint)(byte)param_2[uVar2 >> 2] >> ((~uVar2 & 3) << 1) & 3U) << (uVar4 & 0xff) |
              uVar8;
      if (uVar4 == 0) {
        uVar4 = 6;
        *puVar3 = (char)uVar8;
        uVar8 = 0;
        puVar3 = puVar3 + 1;
      }
      else {
        uVar4 = uVar4 - 2;
      }
    }
    bVar10 = uVar4 == 6;
  }
  else {
    if (bVar1 == 4) {
      uVar2 = 0;
      uVar8 = 4;
      for (uVar4 = uVar5; uVar4 < uVar6; uVar4 = uVar4 + (byte)(&DAT_0002b1cc)[param_3]) {
        if ((uVar4 & 1) == 0) {
          iVar9 = 4;
        }
        else {
          iVar9 = 0;
        }
        uVar2 = ((int)(uint)(byte)param_2[uVar4 >> 1] >> iVar9 & 0xfU) << (uVar8 & 0xff) | uVar2;
        if (uVar8 == 0) {
          uVar8 = 4;
          *puVar3 = (char)uVar2;
          uVar2 = 0;
          puVar3 = puVar3 + 1;
        }
        else {
          uVar8 = uVar8 - 4;
        }
      }
      if (uVar8 != 4) {
        *puVar3 = (char)uVar2;
      }
      goto LAB_00026834;
    }
    if (bVar1 != 1) {
      uVar2 = (uint)(bVar1 >> 3);
      for (uVar8 = uVar5; uVar8 < uVar6; uVar8 = uVar8 + (byte)(&DAT_0002b1cc)[param_3]) {
        if (puVar3 != param_2 + uVar2 * uVar8) {
          puVar3 = memcpy(puVar3,param_2 + uVar2 * uVar8,uVar2);
        }
        puVar3 = puVar3 + uVar2;
      }
      goto LAB_00026834;
    }
    uVar8 = 0;
    uVar4 = 7;
    for (uVar2 = uVar5; uVar7 = (undefined1)uVar8, uVar2 < uVar6;
        uVar2 = uVar2 + (byte)(&DAT_0002b1cc)[param_3]) {
      uVar8 = ((int)(uint)(byte)param_2[uVar2 >> 3] >> (~uVar2 & 7) & 1U) << (uVar4 & 0xff) | uVar8;
      if (uVar4 == 0) {
        uVar4 = 7;
        *puVar3 = (char)uVar8;
        uVar8 = 0;
        puVar3 = puVar3 + 1;
      }
      else {
        uVar4 = uVar4 - 1;
      }
    }
    bVar10 = uVar4 == 7;
  }
  if (!bVar10) {
    *puVar3 = uVar7;
  }
LAB_00026834:
  uVar5 = FUN_00027150(((*param_1 - 1) + (uint)(byte)(&DAT_0002b1cc)[param_3]) - uVar5);
  uVar6 = (uint)*(byte *)((int)param_1 + 0xb);
  if (uVar6 < 8) {
    uVar8 = uVar5 * uVar6;
  }
  else {
    uVar8 = (uint)(*(byte *)((int)param_1 + 0xb) >> 3);
  }
  *param_1 = uVar5;
  if (uVar6 < 8) {
    uVar5 = uVar8 + 7 >> 3;
  }
  else {
    uVar5 = uVar5 * uVar8;
  }
  param_1[1] = uVar5;
  return;
}
