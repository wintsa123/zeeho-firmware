// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00099f5c、FUN_0006fe60、FUN_0006fec8，操作全局量 DAT_000bcad0、DAT_000bcb4c，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00070268
// 地址：0x70268
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00070268(uint *param_1,int param_2,short *param_3,short param_4,int param_5,short param_6,
                 short param_7,undefined4 *param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined2 uVar14;
  short *psVar15;
  undefined *puVar16;
  undefined *puVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  uint local_c0;
  uint local_bc;
  int local_b8;
  uint local_b0;
  short asStack_84 [23];
  short asStack_56 [25];

  memset(asStack_84,0,0x5c);
  if (param_2 == 0) {
    puVar16 = (undefined *)(int)(short)(param_4 * 2 + 3);
    puVar17 = &DAT_000bcad0;
  }
  else if (param_2 == 1) {
    puVar16 = (undefined *)(int)(short)(param_4 * 2 + 1);
    puVar17 = &DAT_000bcb4c;
  }
  else {
    puVar16 = (undefined *)0x0;
    puVar17 = puVar16;
  }
  if ((short *)*param_8 == (short *)0x0) {
    psVar15 = (short *)param_8[1];
    local_c0 = 0;
  }
  else {
    local_c0 = *(uint *)(puVar17 + *(short *)*param_8 * 4) & 0xff;
    uVar18 = *(uint *)(puVar17 + *(short *)*param_8 * 4) >> 8;
    if (param_1 != (uint *)0x0) {
      uVar11 = param_1[1];
      uVar4 = (&DAT_000c5e24)[local_c0];
      if (local_c0 + uVar11 < 0x20) {
        param_1[1] = local_c0 + uVar11;
        *param_1 = uVar18 & uVar4 | *param_1 << local_c0;
      }
      else {
        uVar18 = uVar18 & uVar4;
        uVar12 = (uVar11 - 0x20) + local_c0;
        uVar4 = 0;
        if (uVar11 != 0) {
          uVar4 = *param_1 << (0x20 - uVar11 & 0xff);
        }
        FUN_00099f5c(param_1 + 2,uVar18 >> (uVar12 & 0xff) | uVar4,0x20);
        *param_1 = uVar18;
        param_1[1] = uVar12;
      }
    }
    psVar15 = (short *)param_8[1];
  }
  if (psVar15 != (short *)0x0) {
    uVar4 = *(uint *)(puVar17 + *psVar15 * 4) >> 8;
    uVar18 = *(uint *)(puVar17 + *psVar15 * 4) & 0xff;
    if (param_1 != (uint *)0x0) {
      uVar12 = param_1[1];
      uVar11 = (&DAT_000c5e24)[uVar18];
      if (uVar18 + uVar12 < 0x20) {
        param_1[1] = uVar18 + uVar12;
        *param_1 = uVar4 & uVar11 | *param_1 << uVar18;
      }
      else {
        uVar4 = uVar4 & uVar11;
        uVar6 = (uVar12 - 0x20) + uVar18;
        uVar11 = 0;
        if (uVar12 != 0) {
          uVar11 = *param_1 << (0x20 - uVar12 & 0xff);
        }
        FUN_00099f5c(param_1 + 2,uVar4 >> (uVar6 & 0xff) | uVar11,0x20);
        *param_1 = uVar4;
        param_1[1] = uVar6;
      }
    }
    local_c0 = local_c0 + uVar18;
  }
  if (0 < param_6) {
    iVar19 = 0;
    local_b8 = 0;
    do {
      sVar2 = *(short *)(param_5 + iVar19 * 4);
      iVar13 = (int)sVar2;
      iVar5 = iVar19 * 4;
      iVar7 = param_5 + iVar5;
      sVar3 = (short)puVar16;
      sVar1 = *(short *)(iVar7 + 2);
      iVar20 = (int)sVar1;
      asStack_84[local_b8] = sVar3 + sVar2;
      uVar18 = iVar13 - iVar20;
      asStack_56[local_b8] = sVar3 + sVar1;
      uVar4 = iVar13 + iVar20;
      if (uVar4 == 0) {
        if (uVar18 != 0) {
          iVar13 = 1;
          uVar11 = 0;
          local_bc = 0;
          uVar12 = 0;
          goto LAB_000706be;
        }
        uVar10 = 0;
        uVar14 = 0;
        iVar13 = 0;
        local_bc = 0;
LAB_0007063c:
        *(undefined2 *)(param_5 + iVar5) = uVar14;
        *(undefined2 *)(iVar7 + 2) = uVar10;
      }
      else {
        local_bc = -((int)uVar4 >> 0x1f);
        uVar11 = 0;
        uVar6 = uVar4;
        if (local_bc != 0) {
          uVar6 = -uVar4;
          uVar18 = iVar20 - iVar13;
          uVar11 = uVar6 >> 0x1f;
        }
        if (uVar18 == 0) {
          uVar12 = uVar6 & 1;
          iVar13 = 1;
          uVar8 = 0;
          uVar4 = uVar6;
        }
        else {
          uVar12 = uVar6 & 1;
          iVar13 = 2;
          local_bc = (uint)(char)((char)((int)uVar4 >> 0x1f) * -2);
          uVar4 = uVar6;
LAB_000706be:
          iVar20 = (int)uVar18 >> 0x1f;
          uVar8 = 0;
          if (-iVar20 != 0) {
            uVar18 = -uVar18;
            uVar8 = uVar18 >> 0x1f;
          }
          local_bc = local_bc | -iVar20;
        }
        if (uVar12 == 0) {
          uVar14 = (undefined2)((uVar4 + uVar11) * 0x8000 >> 0x10);
          uVar10 = (undefined2)((uVar18 + uVar8) * 0x8000 >> 0x10);
          goto LAB_0007063c;
        }
        *(short *)(param_5 + iVar5) = sVar3 - (short)((int)(uVar4 + uVar11) >> 1);
        *(short *)(iVar7 + 2) = sVar3 - (short)((int)(uVar8 + uVar18) >> 1);
      }
      sVar1 = *param_3;
      iVar20 = (int)sVar1;
      sVar2 = param_3[1];
      switch(puVar16) {
      case (undefined *)0x1:
        if (param_2 == 1) {
          uVar18 = *(uint *)(&DAT_000bcb6c +
                            (*(short *)(iVar7 + 2) + 0x10 +
                            (sVar2 * 0x3e + iVar20 * 0x7c + (int)*(short *)(param_5 + iVar5)) * 2) *
                            4);
          local_b0 = *(uint *)(&DAT_000bcbbc + sVar1 * 0x3e0 + sVar2 * 0x1f0);
          goto LAB_00070506;
        }
LAB_000705f8:
        if (param_1 != (uint *)0x0) {
          uVar11 = 0;
          local_b0 = 0;
          uVar4 = 0;
          uVar12 = 0;
          uVar18 = 0;
          goto LAB_00070428;
        }
        goto LAB_00070462;
      default:
        uVar11 = 0;
        local_b0 = 0;
        uVar4 = 0;
        uVar12 = 0;
        uVar18 = 0;
        goto LAB_00070424;
      case (undefined *)0x3:
        if (param_2 == 0) {
          puVar17 = &UNK_000bd464 + sVar2 * 0x370 + sVar1 * 0x6e0;
        }
        else {
          if (param_2 != 1) goto LAB_000705f8;
          puVar17 = &UNK_000bcbc0 + sVar2 * 0x1f0 + iVar20 * 0x3e0;
        }
        local_b0 = *(uint *)(puVar17 + 0x40);
        iVar5 = (int)*(short *)(iVar7 + 2) + *(short *)(param_5 + iVar5) * 4;
        break;
      case (undefined *)0x5:
        if (param_2 == 0) {
          puVar17 = &UNK_000bd4a8 + sVar2 * 0x370 + sVar1 * 0x6e0;
        }
        else {
          if (param_2 != 1) goto LAB_000705f8;
          puVar17 = &UNK_000bcc04 + sVar1 * 0x3e0 + sVar2 * 0x1f0;
        }
        local_b0 = *(uint *)(puVar17 + 0x90);
        uVar18 = *(uint *)(puVar17 +
                          (*(short *)(param_5 + iVar5) * 6 + (int)*(short *)(iVar7 + 2)) * 4);
        goto LAB_000705a2;
      case (undefined *)0x7:
        if (param_2 == 0) {
          puVar17 = &UNK_000bd53c + sVar2 * 0x370 + sVar1 * 0x6e0;
        }
        else {
          if (param_2 != 1) goto LAB_000705f8;
          puVar17 = &UNK_000bcc98 + sVar2 * 0x1f0 + iVar20 * 0x3e0;
        }
        local_b0 = *(uint *)(puVar17 + 0x100);
        iVar5 = (int)*(short *)(iVar7 + 2) + *(short *)(param_5 + iVar5) * 8;
        break;
      case (undefined *)0x9:
        if (param_2 != 0) goto LAB_000705f8;
        uVar18 = *(uint *)(&DAT_000bd36c +
                          (*(short *)(param_5 + iVar5) * 10 +
                          sVar2 * 0xdc + sVar1 * 0x1b8 + 0xb5 + (int)*(short *)(iVar7 + 2)) * 4);
        local_b0 = *(uint *)(&DAT_000bd7d0 + sVar2 * 0x370 + sVar1 * 0x6e0);
LAB_00070506:
        uVar12 = uVar18 >> 8;
        uVar11 = local_b0 >> 8;
        local_c0 = local_c0 + (uVar18 & 0xff);
        uVar4 = uVar18 & 0xff;
        if (param_1 != (uint *)0x0) goto LAB_00070428;
        goto LAB_0007051c;
      }
      uVar18 = *(uint *)(puVar17 + iVar5 * 4);
LAB_000705a2:
      uVar11 = local_b0 >> 8;
      uVar12 = uVar18 >> 8;
      uVar4 = uVar18 & 0xff;
      local_c0 = local_c0 + (uVar18 & 0xff);
LAB_00070424:
      if (param_1 == (uint *)0x0) {
LAB_0007051c:
        if ((uVar12 == uVar11) && (((uVar18 ^ local_b0) & 0xff) == 0)) goto LAB_00070462;
LAB_00070628:
        local_c0 = local_c0 + iVar13;
      }
      else {
LAB_00070428:
        uVar6 = param_1[1];
        uVar8 = (&DAT_000c5e24)[uVar4];
        if (uVar6 + uVar4 < 0x20) {
          param_1[1] = uVar6 + uVar4;
          *param_1 = *param_1 << uVar4 | uVar8 & uVar12;
        }
        else {
          uVar8 = uVar8 & uVar12;
          uVar4 = (uVar6 - 0x20) + uVar4;
          uVar9 = 0;
          if (uVar6 != 0) {
            uVar9 = *param_1 << (0x20 - uVar6 & 0xff);
          }
          FUN_00099f5c(param_1 + 2,uVar9 | uVar8 >> (uVar4 & 0xff),0x20);
          *param_1 = uVar8;
          param_1[1] = uVar4;
        }
        if ((uVar11 != uVar12) || (((uVar18 ^ local_b0) & 0xff) != 0)) {
          uVar4 = (&DAT_000c5e24)[iVar13];
          uVar18 = param_1[1];
          if (uVar18 + iVar13 < 0x20) {
            param_1[1] = uVar18 + iVar13;
            *param_1 = local_bc & uVar4 | *param_1 << iVar13;
          }
          else {
            uVar11 = (uVar18 - 0x20) + iVar13;
            local_bc = local_bc & uVar4;
            if (uVar18 == 0) {
              uVar18 = 0;
            }
            else {
              uVar18 = *param_1 << (0x20 - uVar18 & 0xff);
            }
            FUN_00099f5c(param_1 + 2,local_bc >> (uVar11 & 0xff) | uVar18,0x20);
            *param_1 = local_bc;
            param_1[1] = uVar11;
          }
          goto LAB_00070628;
        }
LAB_00070462:
        local_b8 = (int)(short)((short)local_b8 + 1);
      }
      iVar19 = (int)(short)((short)iVar19 + param_7);
    } while (iVar19 < param_6);
    if (0 < local_b8) {
      iVar7 = (int)(short)(local_b8 << 1);
      iVar5 = (int)(short)(sVar3 * 2 + 1);
      iVar19 = FUN_0006fe60(iVar7,iVar5);
      local_c0 = local_c0 + iVar19;
      if (param_1 != (uint *)0x0) {
        FUN_0006fec8(param_1,asStack_84,asStack_56,0,iVar7,iVar5);
      }
    }
  }
  return local_c0;
}
