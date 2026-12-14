// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d98016、FUN_ram_02ddb802、FUN_ram_02ddb76c，操作全局量 LAB_ram_02dd9a04、LAB_ram_02dd9a1e，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02dd99bc
// 地址：0x2dd99bc
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_ram_02dd99bc(int param_1)

{
  byte bVar1;
  uint uVar2;
  uint extraout_a1;
  uint extraout_a1_00;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  int local_3c [3];

  iVar6 = *(int *)(param_1 + 0x10);
  *(code **)(iVar6 + 8) = FUN_ram_02dd8fc6;
  if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
      iVar4 = FUN_ram_02d98016(1);
      if (iVar4 == 0) {
        if (*(char *)(iVar6 + 0x2d2d0) != '\0') goto LAB_ram_02dd9a04;
LAB_ram_02dd9a1e:
        if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
          uVar9 = FUN_ram_02d98016(3);
          uVar2 = (uint)(uVar9 >> 0x20);
          if ((uVar9 & 1) != 0) {
            if (*(char *)(iVar6 + 0x2d2d0) != '\0') goto LAB_ram_02dd9a50;
            goto LAB_ram_02dd9a66;
          }
        }
        else {
          uVar2 = _DAT_ram_9c00f008;
          if (_DAT_ram_9c00f004 != 0) {
LAB_ram_02dd9a66:
            if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
              FUN_ram_02d98016(0x1f,uVar2);
              uVar2 = extraout_a1;
            }
            else {
              uVar2 = _DAT_ram_9c00f020;
            }
            goto LAB_ram_02dd9a8e;
          }
        }
LAB_ram_02dd9a38:
        iVar4 = 4;
        goto LAB_ram_02dd9a90;
      }
    }
    else if (_DAT_ram_9c00f004 == 0) goto LAB_ram_02dd9a1e;
LAB_ram_02dd99e6:
    iVar4 = 1;
    goto LAB_ram_02dd9bee;
  }
  if (_DAT_ram_9c00d404 != 0) goto LAB_ram_02dd99e6;
LAB_ram_02dd9a04:
  uVar2 = _DAT_ram_9c00d408;
  if (_DAT_ram_9c00d404 == 0) goto LAB_ram_02dd9a38;
LAB_ram_02dd9a50:
  uVar2 = _DAT_ram_9c00d420;
LAB_ram_02dd9a8e:
  iVar4 = 0x23;
LAB_ram_02dd9a90:
  if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
    if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
      FUN_ram_02d98016(6,uVar2);
      uVar2 = extraout_a1_00;
    }
    else {
      uVar2 = _DAT_ram_9c00f008;
    }
  }
  else {
    uVar2 = _DAT_ram_9c00d408;
  }
  if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
    bVar1 = *(byte *)(iVar6 + 0x2d340) >> 4;
    uVar5 = bVar1 & 1;
    if ((bVar1 & 1) != 0) {
      local_3c[0] = _DAT_ram_9c00f004;
      local_3c[1] = _DAT_ram_9c00f004;
      goto LAB_ram_02dd9b12;
    }
    do {
      uVar10 = FUN_ram_02d98016(1,uVar2);
      uVar2 = (uint)((ulonglong)uVar10 >> 0x20);
      local_3c[uVar5] = (int)uVar10;
      uVar5 = uVar5 + 1;
    } while (uVar5 != 3);
  }
  else {
    local_3c[0] = _DAT_ram_9c00d404;
    local_3c[1] = _DAT_ram_9c00d404;
LAB_ram_02dd9b12:
    local_3c[2] = local_3c[0];
    local_3c[1] = local_3c[0];
  }
  iVar4 = iVar4 + 9;
  iVar7 = 0;
  do {
    if (local_3c[iVar7] != 0) {
      if (*(char *)(iVar6 + 0x2d2d0) == '\0') {
        if ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0) {
          uVar5 = FUN_ram_02d98016(0xb);
          uVar2 = uVar5 >> 3 & 0xff;
          uVar5 = uVar5 & 7;
        }
        else {
          uVar2 = _DAT_ram_9c00f020;
          uVar5 = _DAT_ram_9c00f00c;
        }
      }
      else {
        uVar2 = _DAT_ram_9c00d420;
        uVar5 = _DAT_ram_9c00d40c;
      }
      iVar4 = iVar4 + 0xb;
      for (iVar8 = 0; iVar8 <= (int)(uVar2 * ((int)uVar2 < 0xff) | (uint)(0xfe < (int)uVar2) * 0xff)
          ; iVar8 = iVar8 + 1) {
        if ((*(char *)(iVar6 + 0x2d2d0) == '\0') && ((*(byte *)(iVar6 + 0x2d340) >> 4 & 1) == 0)) {
          FUN_ram_02d98016(0x10);
        }
        iVar4 = iVar4 + 0x10;
        uVar5 = uVar5 * ((int)uVar5 < 5) | (uint)(4 < (int)uVar5) * 5;
        for (iVar3 = 0; iVar3 <= (int)uVar5; iVar3 = iVar3 + 1) {
          FUN_ram_02ddb802(iVar6);
        }
      }
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 != 3);
  FUN_ram_02ddb76c(iVar6);
LAB_ram_02dd9bee:
  *(int *)(*(int *)(iVar6 + 0x2d400) + 0x1b8) =
       iVar4 + *(int *)(*(int *)(iVar6 + 0x2d400) + 0xa80e8);
  return 1;
}
