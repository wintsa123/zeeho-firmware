// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0003dec4、FUN_0003eab0、ft_mem_realloc、FUN_00050500，操作全局量 LAB_0003f056、LAB_0003ecb6，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003ec64
// 地址：0x3ec64
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

uint FUN_0003ec64(undefined4 param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  undefined2 uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  bool bVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  int iVar20;
  bool bVar21;
  int local_54;
  uint local_48;
  ushort local_44;
  ushort local_42;
  int local_30;

  iVar13 = *(int *)(param_2 + 0x214);
  if (param_4 < 1) {
    bVar3 = false;
    bVar16 = false;
  }
  else {
    iVar9 = 0;
    bVar3 = false;
    bVar16 = false;
    do {
      iVar7 = *(int *)(param_5 + iVar9 * 8);
      if (iVar7 == 0x69677066) {
        bVar16 = true;
      }
      else if (iVar7 == 0x69677073) {
        bVar3 = true;
      }
      iVar9 = iVar9 + 1;
    } while (param_4 != iVar9);
  }
  if (*(int *)(*(int *)(param_2 + 0x80) + 0x30) == 0) {
    piVar19 = *(int **)(param_2 + 0x9c);
    piVar8 = piVar19 + (uint)*(ushort *)(param_2 + 0x98) * 4;
    if (piVar19 < piVar8) {
      piVar11 = piVar19;
      do {
        while (*piVar11 != 0x676c7966) {
          piVar11 = piVar11 + 4;
          if (piVar8 <= piVar11) goto LAB_0003f056;
        }
        if (piVar11[3] != 0) goto LAB_0003ecb6;
        piVar11 = piVar11 + 4;
      } while (piVar11 < piVar8);
LAB_0003f056:
      do {
        if ((*piVar19 == 0x43464620) && (piVar19[3] != 0)) goto LAB_0003ecb6;
        piVar19 = piVar19 + 4;
      } while (piVar19 < piVar8);
    }
    iVar9 = (**(code **)(param_2 + 0x1fc))(param_2,0x73626978,param_1,0);
    uVar15 = (uint)(iVar9 == 0);
LAB_0003ecd2:
    if (*(code **)(iVar13 + 0x44) == (code *)0x0) {
      uVar15 = 0;
      bVar4 = false;
      goto LAB_0003f068;
    }
    local_48 = (**(code **)(iVar13 + 0x44))(param_2,param_1);
    if (local_48 != 0) {
      uVar15 = 1;
    }
    bVar4 = local_48 == 0;
    bVar21 = uVar15 != 0;
    uVar15 = 0;
    if (bVar21) {
      uVar15 = 0;
      goto LAB_0003f068;
    }
  }
  else {
LAB_0003ecb6:
    iVar9 = (**(code **)(param_2 + 0x1fc))(param_2,0x73626978,param_1,0);
    uVar15 = 1;
    if (iVar9 == 0) goto LAB_0003ecd2;
    bVar4 = false;
LAB_0003f068:
    local_48 = (**(code **)(iVar13 + 0x18))(param_2,param_1);
    if (local_48 != 0) {
      return local_48;
    }
  }
  if (*(short *)(param_2 + 0xb2) == 0) {
    return 8;
  }
  local_48 = (**(code **)(iVar13 + 0x24))(param_2,param_1);
  local_48 = (**(code **)(iVar13 + 0x20))(param_2,param_1);
  local_48 = (**(code **)(iVar13 + 0x30))(param_2,param_1);
  uVar6 = (**(code **)(iVar13 + 0x2c))(param_2,param_1);
  local_48 = uVar6;
  if (!bVar4) {
    local_48 = (**(code **)(iVar13 + 0x1c))(param_2,param_1,0);
    if (local_48 == 0) {
      local_48 = (**(code **)(iVar13 + 0x5c))(param_2,param_1,0);
      if ((local_48 & 0xff) == 0x8e) {
        uVar10 = 0x93;
        piVar8 = *(int **)(*(int *)(param_2 + 0x80) + 0x30);
joined_r0x0003f0ae:
        if (piVar8 == (int *)0x0) {
          return uVar10;
        }
        if (*(int *)(*piVar8 + 8) == 0) {
          return uVar10;
        }
        *(undefined2 *)(param_2 + 0xfa) = 0;
        local_48 = 0;
      }
      else if (local_48 != 0) {
        return local_48;
      }
    }
    else {
      if ((local_48 & 0xff) != 0x8e) {
        return local_48;
      }
      if (*(int *)(param_2 + 0x94) != 0x74727565) {
        uVar10 = 0x8f;
        piVar8 = *(int **)(*(int *)(param_2 + 0x80) + 0x30);
        goto joined_r0x0003f0ae;
      }
      uVar15 = 0;
      local_48 = 0;
    }
    local_48 = (**(code **)(iVar13 + 0x1c))(param_2,param_1,1);
    if ((local_48 == 0) &&
       (local_48 = (**(code **)(iVar13 + 0x5c))(param_2,param_1,1), local_48 == 0)) {
      *(undefined1 *)(param_2 + 0x124) = 1;
    }
    else if ((local_48 & 0xff) != 0x8e) {
      return local_48;
    }
    local_48 = (**(code **)(iVar13 + 0x28))(param_2,param_1);
    if (local_48 != 0) {
      *(undefined2 *)(param_2 + 0x16c) = 0xffff;
    }
  }
  if ((*(code **)(iVar13 + 0x60) != (code *)0x0) &&
     (local_48 = (**(code **)(iVar13 + 0x60))(param_2,param_1), local_48 != 0)) {
    if ((local_48 & 0xff) != 0x8e) {
      return local_48;
    }
    local_48 = 0;
  }
  local_48 = (**(code **)(iVar13 + 0x40))(param_2,param_1);
  if (local_48 != 0) {
    if ((local_48 & 0xff) != 0x8e) {
      return local_48;
    }
    *(undefined4 *)(param_2 + 0x224) = 0;
  }
  local_48 = (**(code **)(iVar13 + 0x3c))(param_2,param_1);
  iVar9 = param_2 + 0x14;
  local_48 = (**(code **)(iVar13 + 0x38))(param_2,param_1);
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_2 + 0x108);
  *(undefined4 *)(param_2 + 0x14) = 0;
  if ((*(short *)(param_2 + 0x16c) == -1) ||
     (-1 < (int)((uint)*(ushort *)(param_2 + 0x1ac) << 0x17))) {
    local_48 = FUN_0003dec4(param_2,0x15,iVar9);
    if (local_48 != 0) {
      return local_48;
    }
    iVar7 = *(int *)(param_2 + 0x14);
    bVar16 = (bool)(bVar16 ^ 1);
    if (iVar7 != 0) {
      bVar16 = false;
    }
    if (bVar16) {
      uVar10 = FUN_0003dec4(param_2,0x10,iVar9);
      if (uVar10 != 0) {
        return uVar10;
      }
      iVar7 = *(int *)(param_2 + 0x14);
    }
    local_48 = 0;
    if ((iVar7 == 0) && (local_48 = FUN_0003dec4(param_2,1,iVar9), local_48 != 0)) {
      return local_48;
    }
    local_48 = FUN_0003dec4(param_2,0x16,param_2 + 0x18);
    if (local_48 != 0) {
      return local_48;
    }
    iVar9 = *(int *)(param_2 + 0x18);
    bVar3 = (bool)(bVar3 ^ 1);
    if (iVar9 != 0) {
      bVar3 = false;
    }
    if (bVar3) {
      uVar10 = FUN_0003dec4(param_2,0x11,param_2 + 0x18);
      if (uVar10 != 0) {
        return uVar10;
      }
      iVar9 = *(int *)(param_2 + 0x18);
    }
    local_48 = 0;
    if (iVar9 == 0) {
      local_48 = 0;
      goto LAB_0003f1ea;
    }
  }
  else {
    if (bVar16) {
LAB_0003edae:
      local_48 = FUN_0003dec4(param_2,1,iVar9);
      if (local_48 != 0) {
        return local_48;
      }
    }
    else {
      uVar10 = FUN_0003dec4(param_2,0x10,iVar9);
      if (uVar10 != 0) {
        return uVar10;
      }
      local_48 = 0;
      if (*(int *)(param_2 + 0x14) == 0) {
        local_48 = 0;
        goto LAB_0003edae;
      }
    }
    if ((!bVar3) && (local_48 = FUN_0003dec4(param_2,0x11,param_2 + 0x18), local_48 != 0)) {
      return local_48;
    }
    if (*(int *)(param_2 + 0x18) == 0) {
LAB_0003f1ea:
      local_48 = FUN_0003dec4(param_2,2,param_2 + 0x18);
      if (local_48 != 0) {
        return local_48;
      }
    }
  }
  uVar10 = *(uint *)(param_2 + 8);
  if (*(int *)(param_2 + 0x2dc) - 2U < 2) {
    uVar10 = uVar10 | 0x4000;
  }
  if (uVar15 != 0) {
    uVar10 = uVar10 | 1;
  }
  uVar18 = uVar10 | 0x18;
  if ((uVar6 == 0) && (*(int *)(param_2 + 0x1d4) != 0x30000)) {
    uVar18 = uVar10 | 0x218;
  }
  if (*(int *)(param_2 + 0x1e0) != 0) {
    uVar18 = uVar18 | 4;
  }
  if (*(char *)(param_2 + 0x124) != '\0') {
    uVar18 = uVar18 | 0x20;
  }
  if (*(int *)(param_2 + 0x2f0) != 0) {
    uVar18 = uVar18 | 0x40;
  }
  piVar8 = *(int **)(param_2 + 0x9c);
  piVar19 = piVar8 + (uint)*(ushort *)(param_2 + 0x98) * 4;
  if (piVar8 < piVar19) {
    piVar11 = piVar8;
    do {
      if ((*piVar11 == 0x676c7966) && (piVar11[3] != 0)) {
        piVar11 = piVar8;
        goto LAB_0003ee58;
      }
      piVar11 = piVar11 + 4;
    } while (piVar11 < piVar19);
  }
  goto LAB_0003ee84;
  while (piVar11 = piVar11 + 4, piVar11 < piVar19) {
LAB_0003ee58:
    if ((*piVar11 == 0x66766172) && (piVar11[3] != 0)) goto LAB_0003ee74;
  }
  goto LAB_0003ee84;
  while (piVar8 = piVar8 + 4, piVar8 < piVar19) {
LAB_0003ee74:
    if ((*piVar8 == 0x67766172) && (piVar8[3] != 0)) {
      uVar18 = uVar18 | 0x100;
      break;
    }
  }
LAB_0003ee84:
  *(uint *)(param_2 + 8) = uVar18;
  if ((uVar15 == 0) || (*(short *)(param_2 + 0x16c) == -1)) {
    if ((*(ushort *)(param_2 + 0xcc) & 1) == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = 2;
    }
    if ((int)((uint)*(ushort *)(param_2 + 0xcc) << 0x1e) < 0) {
      uVar15 = uVar15 | 1;
    }
  }
  else {
    uVar6 = (uint)*(ushort *)(param_2 + 0x1ac);
    if (-1 < (int)(uVar6 << 0x16)) {
      uVar15 = uVar6 & 1;
    }
    if ((int)(uVar6 << 0x1a) < 0) {
      uVar15 = uVar15 | 2;
    }
  }
  *(uint *)(param_2 + 0xc) = uVar15;
  FUN_0003eab0(param_2);
  iVar9 = *(int *)(param_2 + 0x24);
  if (0 < iVar9) {
    piVar19 = *(int **)(param_2 + 0x28);
    piVar8 = piVar19;
    do {
      piVar11 = piVar8 + 1;
      iVar7 = *piVar8;
      puVar12 = (uint *)&UNK_00052538;
      uVar15 = 2;
      while( true ) {
        if ((*(ushort *)(iVar7 + 8) == uVar15) &&
           (puVar12[1] == 0xffffffff || (uint)*(ushort *)(iVar7 + 10) == puVar12[1])) {
          uVar15 = puVar12[2];
          goto LAB_0003eef0;
        }
        if (puVar12 == (uint *)&UNK_000525b0) break;
        puVar12 = puVar12 + 3;
        uVar15 = *puVar12;
      }
      uVar15 = 0;
LAB_0003eef0:
      *(uint *)(iVar7 + 4) = uVar15;
      piVar8 = piVar11;
    } while (piVar19 + iVar9 != piVar11);
  }
  iVar9 = *(int *)(param_2 + 0x2e0);
  if (iVar9 == 0) {
    uVar15 = *(uint *)(param_2 + 8);
LAB_0003f140:
    if ((uVar15 & 3) == 0) {
      *(uint *)(param_2 + 8) = uVar15 | 1;
    }
    else if (-1 < (int)(uVar15 << 0x1f)) {
      return local_48;
    }
    sVar1 = *(short *)(param_2 + 0xdc);
    sVar2 = *(short *)(param_2 + 0xde);
    *(short *)(param_2 + 0x4a) = (*(short *)(param_2 + 0xe0) + sVar1) - sVar2;
    *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0xb2);
    *(short *)(param_2 + 0x46) = sVar1;
    *(short *)(param_2 + 0x48) = sVar2;
    *(int *)(param_2 + 0x34) = (int)*(short *)(param_2 + 0xc4);
    *(int *)(param_2 + 0x38) = (int)*(short *)(param_2 + 0xc6);
    *(int *)(param_2 + 0x3c) = (int)*(short *)(param_2 + 200);
    *(int *)(param_2 + 0x40) = (int)*(short *)(param_2 + 0xca);
    if ((sVar1 == 0 && sVar2 == 0) && (*(short *)(param_2 + 0x16c) != -1)) {
      sVar1 = *(short *)(param_2 + 0x1b2);
      sVar2 = *(short *)(param_2 + 0x1b4);
      if ((sVar1 == 0) && (sVar2 == 0)) {
        *(short *)(param_2 + 0x46) = *(short *)(param_2 + 0x1b8);
        *(short *)(param_2 + 0x4a) = *(short *)(param_2 + 0x1b8) + *(short *)(param_2 + 0x1ba);
        *(short *)(param_2 + 0x48) = -*(short *)(param_2 + 0x1ba);
      }
      else {
        *(short *)(param_2 + 0x46) = sVar1;
        *(short *)(param_2 + 0x48) = sVar2;
        *(short *)(param_2 + 0x4a) = (sVar1 + *(short *)(param_2 + 0x1b6)) - sVar2;
      }
    }
    *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(param_2 + 0xe2);
    if (*(char *)(param_2 + 0x124) == '\0') {
      uVar5 = *(undefined2 *)(param_2 + 0x4a);
    }
    else {
      uVar5 = *(undefined2 *)(param_2 + 0x132);
    }
    *(undefined2 *)(param_2 + 0x4e) = uVar5;
    *(short *)(param_2 + 0x52) = *(short *)(param_2 + 0x1de);
    *(short *)(param_2 + 0x50) = *(short *)(param_2 + 0x1dc) - *(short *)(param_2 + 0x1de) / 2;
  }
  else {
    uVar15 = (uint)*(ushort *)(param_2 + 0xb2);
    if ((uVar15 == 0) ||
       (local_54 = (int)*(short *)(param_2 + 0x16e), *(short *)(param_2 + 0x16c) == -1)) {
      local_54 = 1;
      uVar15 = 1;
    }
    iVar7 = ft_mem_realloc(*(undefined4 *)(*(int *)(param_2 + 0x68) + 0x1c),0x10,0,iVar9,0,&local_48
                          );
    *(int *)(param_2 + 0x20) = iVar7;
    if (local_48 == 0) {
      iVar14 = 0;
      while( true ) {
        local_48 = (**(code **)(iVar13 + 0x6c))(param_2,iVar14,&local_44);
        iVar20 = iVar14 * 0x10;
        iVar17 = iVar7 + iVar20;
        iVar14 = iVar14 + 1;
        if (local_48 != 0) break;
        uVar6 = (uint)local_44;
        *(short *)(iVar7 + iVar20) = (short)(local_30 >> 6);
        uVar5 = FUN_00050500(uVar6 * local_54 + (uVar15 >> 1),uVar15);
        *(uint *)(iVar17 + 8) = uVar6 << 6;
        *(uint *)(iVar17 + 0xc) = (uint)local_42 << 6;
        *(uint *)(iVar17 + 4) = (uint)local_42 << 6;
        *(undefined2 *)(iVar17 + 2) = uVar5;
        if (iVar9 == iVar14) {
          *(int *)(param_2 + 0x1c) = iVar9;
          uVar15 = *(uint *)(param_2 + 8) | 2;
          *(uint *)(param_2 + 8) = uVar15;
          goto LAB_0003f140;
        }
        iVar7 = *(int *)(param_2 + 0x20);
      }
    }
  }
  return local_48;
}
