// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_0008b2c4、FUN_0008b248，操作全局量 LAB_0008bcfa、LAB_0008bd2c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008be0c
// 地址：0x8be0c
// 组件：busybox
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

uint * FUN_0008be0c(uint *param_1,uint *param_2)

{
  byte bVar1;
  short sVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  byte *pbVar9;
  byte bVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  byte *pbVar18;
  byte *local_454;
  byte *local_450;
  byte *local_44c;
  uint local_448 [8];
  int aiStack_428 [257];

  if ((byte)*param_2 == 0) {
    return param_1;
  }
  puVar8 = (uint *)FUN_0008b864();
  if (puVar8 == (uint *)0x0) {
    return (uint *)0x0;
  }
  bVar10 = *(byte *)((int)param_2 + 1);
  if (bVar10 == 0) {
    return puVar8;
  }
  bVar1 = *(byte *)((int)puVar8 + 1);
  if (bVar1 == 0) {
    return (uint *)0x0;
  }
  if (*(byte *)((int)param_2 + 2) == 0) {
    sVar2 = CONCAT11((byte)*puVar8,bVar1);
    puVar7 = (uint *)((int)puVar8 + 1);
    do {
      puVar17 = puVar7;
      if (CONCAT11((byte)*param_2,bVar10) == sVar2) {
        return puVar8;
      }
      puVar7 = (uint *)((int)puVar17 + 1);
      bVar1 = *(byte *)puVar7;
      sVar2 = (short)CONCAT21(sVar2,bVar1);
      puVar8 = puVar17;
    } while (bVar1 != 0);
    return (uint *)0x0;
  }
  if (*(byte *)((int)puVar8 + 2) == 0) {
    return (uint *)0x0;
  }
  if (*(byte *)((int)param_2 + 3) == 0) {
    uVar16 = (uint)bVar10 << 0x10 | (uint)(byte)*param_2 << 0x18 |
             (uint)*(byte *)((int)param_2 + 2) << 8;
    uVar13 = (uint)bVar1 << 0x10 | (uint)(byte)*puVar8 << 0x18 |
             (uint)*(byte *)((int)puVar8 + 2) << 8;
    pbVar4 = (byte *)((int)puVar8 + 2);
    if (uVar16 == uVar13) {
      return puVar8;
    }
    do {
      pbVar12 = pbVar4;
      pbVar4 = pbVar12 + 1;
      uVar11 = (uint)*pbVar4;
      uVar13 = (uVar13 | uVar11) * 0x100;
      if (uVar11 == 0) {
        return (uint *)0x0;
      }
    } while (uVar16 != uVar13);
    return (uint *)(pbVar12 + -1);
  }
  if (*(byte *)((int)puVar8 + 3) == 0) {
    return (uint *)0x0;
  }
  if ((byte)param_2[1] == 0) {
    uVar16 = *param_2;
    uVar13 = *puVar8;
    uVar16 = uVar16 << 0x18 | (uVar16 >> 8 & 0xff) << 0x10 | (uVar16 >> 0x10 & 0xff) << 8 |
             uVar16 >> 0x18;
    uVar13 = uVar13 << 0x18 | (uVar13 >> 8 & 0xff) << 0x10 | (uVar13 >> 0x10 & 0xff) << 8 |
             uVar13 >> 0x18;
    pbVar4 = (byte *)((int)puVar8 + 3);
    if (uVar13 == uVar16) {
      return puVar8;
    }
    do {
      pbVar12 = pbVar4;
      pbVar4 = pbVar12 + 1;
      uVar11 = (uint)*pbVar4;
      uVar13 = uVar11 | uVar13 << 8;
      if (uVar11 == 0) {
        return (uint *)0x0;
      }
    } while (uVar16 != uVar13);
    return (uint *)(pbVar12 + -2);
  }
  local_448[5] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar16 = (uint)(byte)*param_2;
  local_448[4] = 0;
  local_448[0] = 0;
  local_448[1] = local_448[5];
  local_448[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_448[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_448[6] = 0;
  local_448[7] = local_448[5];
  pbVar4 = (byte *)0x0;
  if (uVar16 != 0) {
    pbVar12 = (byte *)((int)puVar8 + -1);
    uVar13 = uVar16;
    puVar7 = param_2;
    do {
      uVar15 = uVar13 >> 5;
      uVar11 = uVar13 & 0x1f;
      pbVar4 = pbVar12 + (2 - (int)puVar8);
      if (pbVar12[1] == 0) {
        return (uint *)0x0;
      }
      aiStack_428[uVar13] = (int)pbVar4;
      puVar7 = (uint *)((int)puVar7 + 1);
      uVar13 = (uint)*(byte *)puVar7;
      local_448[uVar15] = 1 << uVar11 | local_448[uVar15];
      pbVar12 = pbVar12 + 1;
    } while (uVar13 != 0);
    if ((byte *)0x1 < pbVar4) {
      pbVar12 = (byte *)0x1;
      pbVar9 = (byte *)0x1;
      pbVar18 = (byte *)0x1;
      pbVar5 = (byte *)0xffffffff;
      pbVar14 = (byte *)0x0;
      uVar13 = uVar16;
      while( true ) {
        if (*(byte *)((int)param_2 + (int)pbVar12) == uVar13) {
          if (pbVar9 == pbVar18) {
            pbVar14 = pbVar14 + (int)pbVar9;
            pbVar9 = (byte *)0x1;
          }
          else {
            pbVar9 = pbVar9 + 1;
          }
          pbVar3 = pbVar14 + (int)pbVar9;
        }
        else {
          pbVar18 = pbVar12 + -(int)pbVar5;
          if (uVar13 <= *(byte *)((int)param_2 + (int)pbVar12)) {
            pbVar18 = (byte *)0x1;
            pbVar12 = pbVar14 + 1;
            pbVar5 = pbVar14;
          }
          pbVar9 = (byte *)0x1;
          pbVar3 = pbVar12 + 1;
          pbVar14 = pbVar12;
        }
        pbVar12 = pbVar3;
        if (pbVar4 <= pbVar12) break;
        uVar13 = (uint)*(byte *)((int)param_2 + (int)(pbVar9 + (int)pbVar5));
      }
      local_450 = (byte *)0x1;
      pbVar14 = (byte *)0x0;
      pbVar12 = (byte *)0x1;
      pbVar9 = (byte *)0x1;
      local_454 = (byte *)0xffffffff;
      while( true ) {
        if (*(byte *)((int)param_2 + (int)pbVar9) == uVar16) {
          if (pbVar12 == local_450) {
            pbVar14 = pbVar14 + (int)pbVar12;
            pbVar12 = (byte *)0x1;
          }
          else {
            pbVar12 = pbVar12 + 1;
          }
          pbVar3 = pbVar12 + (int)pbVar14;
        }
        else {
          local_450 = pbVar9 + -(int)local_454;
          if (*(byte *)((int)param_2 + (int)pbVar9) < uVar16) {
            local_450 = (byte *)0x1;
            pbVar9 = pbVar14 + 1;
            local_454 = pbVar14;
          }
          pbVar12 = (byte *)0x1;
          pbVar3 = pbVar9 + 1;
          pbVar14 = pbVar9;
        }
        pbVar9 = pbVar3;
        if (pbVar4 <= pbVar9) break;
        uVar16 = (uint)*(byte *)((int)param_2 + (int)(local_454 + (int)pbVar12));
      }
      pbVar12 = local_454 + 1;
      if (pbVar12 <= pbVar5 + 1) {
        local_450 = pbVar18;
        local_454 = pbVar5;
        pbVar12 = pbVar5 + 1;
      }
      goto LAB_0008bcfa;
    }
  }
  pbVar12 = (byte *)0x0;
  local_454 = (byte *)0xffffffff;
  local_450 = (byte *)0x1;
LAB_0008bcfa:
  iVar6 = FUN_0008b2c4(param_2,(byte *)((int)param_2 + (int)local_450),pbVar12);
  if (iVar6 == 0) {
    local_44c = pbVar4 + -(int)local_450;
  }
  else {
    local_44c = (byte *)0x0;
    local_450 = pbVar4 + (-1 - (int)local_454);
    if (pbVar4 + (-1 - (int)local_454) < local_454) {
      local_450 = local_454;
    }
    local_450 = local_450 + 1;
  }
  pbVar14 = (byte *)0x0;
  puVar7 = puVar8;
LAB_0008bd2c:
  do {
    pbVar5 = (byte *)((int)puVar7 - (int)puVar8);
    puVar17 = puVar8;
    puVar8 = puVar7;
    while( true ) {
      puVar7 = puVar8;
      if (pbVar5 < pbVar4) {
        puVar7 = (uint *)FUN_0008b248(puVar8,0,(uint)pbVar4 | 0x3f);
        if (puVar7 == (uint *)0x0) {
          puVar7 = (uint *)((int)puVar8 + ((uint)pbVar4 | 0x3f));
        }
        else if ((byte *)((int)puVar7 - (int)puVar17) < pbVar4) {
          return (uint *)0x0;
        }
      }
      puVar8 = (uint *)((int)puVar17 + (int)pbVar4);
      bVar10 = *(byte *)((int)puVar8 + -1);
      if ((1 << (bVar10 & 0x1f) & local_448[bVar10 >> 5]) == 0) {
        pbVar14 = (byte *)0x0;
        goto LAB_0008bd2c;
      }
      pbVar5 = pbVar4 + -aiStack_428[bVar10];
      if (pbVar5 == (byte *)0x0) break;
      if (pbVar14 < pbVar5) {
        pbVar14 = pbVar5;
      }
      puVar17 = (uint *)((int)puVar17 + (int)pbVar14);
      pbVar14 = (byte *)0x0;
      pbVar5 = (byte *)((int)puVar7 - (int)puVar17);
      puVar8 = puVar7;
    }
    pbVar5 = pbVar14;
    if (pbVar14 < pbVar12) {
      pbVar5 = pbVar12;
    }
    iVar6 = 1 - (int)puVar17;
    pbVar18 = (byte *)((int)param_2 + (int)pbVar5);
    bVar10 = *(byte *)((int)param_2 + (int)pbVar5);
    if (bVar10 != 0) {
      iVar6 = 1 - (int)puVar17;
      pbVar5 = pbVar5 + -1 + (int)puVar17;
      do {
        if (pbVar5[1] != bVar10) {
          puVar8 = (uint *)((int)puVar17 + (int)(pbVar5 + (iVar6 - (int)local_454)));
          pbVar14 = (byte *)0x0;
          goto LAB_0008bd2c;
        }
        pbVar18 = pbVar18 + 1;
        bVar10 = *pbVar18;
        pbVar5 = pbVar5 + 1;
      } while (bVar10 != 0);
    }
    pbVar5 = (byte *)((int)param_2 + (int)pbVar12);
    pbVar18 = pbVar12 + -1 + (int)puVar17;
    do {
      if (pbVar18 + iVar6 <= pbVar14) {
        return puVar17;
      }
      bVar10 = *pbVar18;
      pbVar5 = pbVar5 + -1;
      pbVar18 = pbVar18 + -1;
    } while (*pbVar5 == bVar10);
    puVar8 = (uint *)((int)puVar17 + (int)local_450);
    pbVar14 = local_44c;
  } while( true );
}
