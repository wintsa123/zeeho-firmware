// 功能：向前复制指定长度的缓冲区，长块先对齐目的地址，再分组传输，返回原目的地址。
// 名称：FUN_ram_02d10ba6
// 地址：0x2d10ba6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 * FUN_ram_02d10ba6(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;

  if (param_1 == param_2) {
    return param_1;
  }
  if (param_3 == 0) {
    return param_1;
  }
  puVar2 = param_1;
  if (param_3 >> 5 != 0) {
    if (((uint)param_1 & 3) != 0) {
      iVar4 = ((uint)param_1 & 3) - 4;
      uVar5 = iVar4 * (uint)(-1 < iVar4) | -iVar4 * (uint)(iVar4 < 0);
      param_3 = param_3 - uVar5;
      do {
        uVar1 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        uVar5 = uVar5 - 1;
        *(undefined1 *)puVar2 = uVar1;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
      } while (uVar5 != 0);
      if (param_3 == 0) {
        return param_1;
      }
    }
    if (((uint)puVar2 & 0x1f) != 0) {
      iVar4 = ((uint)puVar2 & 0x1f) - 0x20;
      uVar5 = iVar4 * (uint)(-1 < iVar4) | -iVar4 * (uint)(iVar4 < 0);
      param_3 = param_3 - uVar5;
      do {
        uVar6 = *param_2;
        param_2 = param_2 + 1;
        uVar5 = uVar5 - 4;
        *puVar2 = uVar6;
        puVar2 = puVar2 + 1;
      } while (uVar5 != 0);
      if (param_3 == 0) {
        return param_1;
      }
      if ((int)(param_3 - 0x20) < 0) goto LAB_ram_02d10c10;
    }
    for (uVar5 = param_3 >> 5; uVar5 != 0; uVar5 = uVar5 - 1) {
      uVar6 = *param_2;
      uVar7 = param_2[1];
      uVar8 = param_2[2];
      uVar9 = param_2[3];
      uVar10 = param_2[4];
      uVar11 = param_2[5];
      uVar12 = param_2[6];
      uVar13 = param_2[7];
      param_2 = param_2 + 8;
      *puVar2 = uVar6;
      puVar2[1] = uVar7;
      puVar2[2] = uVar8;
      puVar2[3] = uVar9;
      puVar2[4] = uVar10;
      puVar2[5] = uVar11;
      puVar2[6] = uVar12;
      puVar2[7] = uVar13;
      puVar2 = puVar2 + 8;
    }
  }
LAB_ram_02d10c10:
  uVar5 = param_3 & 0x1f;
  if (uVar5 != 0) {
    uVar3 = uVar5 >> 2;
    if (uVar3 != 0) {
      do {
        uVar6 = *param_2;
        param_2 = param_2 + 1;
        uVar3 = uVar3 - 1;
        *puVar2 = uVar6;
        puVar2 = puVar2 + 1;
      } while (uVar3 != 0);
      uVar5 = param_3 & 3;
      if (uVar5 == 0) {
        return param_1;
      }
    }
    do {
      uVar1 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      uVar5 = uVar5 - 1;
      *(undefined1 *)puVar2 = uVar1;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
    } while (uVar5 != 0);
  }
  return param_1;
}
