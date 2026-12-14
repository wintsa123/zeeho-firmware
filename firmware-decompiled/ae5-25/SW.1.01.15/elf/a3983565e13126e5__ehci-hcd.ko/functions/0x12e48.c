// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000108f0、FUN_00012dc0、FUN_0001023c、FUN_00010a98、DataSynchronizationBarrier，操作全局量 LAB_00013114、LAB_0001315c，根据条件分支处理，包含循环遍历。
// 名称：FUN_00012e48
// 地址：0x12e48
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

uint FUN_00012e48(int param_1,int param_2,int param_3)

{
  char cVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  bool bVar20;
  uint local_60;
  int local_5c;

  iVar7 = *(int *)(param_1 + 0xe8);
  local_5c = *(int *)(param_2 + 4);
  uVar14 = param_3 + 8;
  uVar17 = iVar7 * 8;
  uVar13 = *(uint *)(param_3 + 8);
  local_60 = *(uint *)(local_5c + 8);
  uVar15 = (uint)*(ushort *)(param_3 + 0x40);
  if (*(char *)(param_3 + 5) == '\0') {
    local_60 = local_60 << 3;
  }
  if ((uVar14 == uVar13) && (*(int *)(param_2 + 0x2c) != *(int *)(param_1 + -0xa4))) {
    if (*(ushort *)(param_3 + 0x2e) == 29999) {
      uVar8 = FUN_000108f0(*(undefined4 *)(param_3 + 0x18));
      if (uVar8 < 0xfffff001) {
        if (uVar8 != 0) {
          FUN_00012dc0(param_1 + 0x20e,uVar8);
        }
        uVar12 = *(uint *)(param_1 + 0x1b0);
        *(uint *)(param_1 + 0x1b0) = uVar12 + 1;
        cVar1 = *(char *)(param_3 + 5);
        uVar12 = uVar15 - 1 & ~uVar12 << 3;
        uVar18 = uVar15 + uVar12;
        do {
          uVar18 = uVar18 - 1;
          if (cVar1 == '\0') {
            uVar4 = uVar18 & 7;
            if (uVar4 < 6) {
              uVar2 = *(ushort *)(param_3 + 0x2a);
              uVar19 = (uint)(byte)uVar2;
              if (((int)(uVar19 << uVar4) < 0x80) && (((uint)uVar2 << uVar4 & 0xffff0000) == 0)) {
                bVar11 = *(byte *)(param_3 + 0x34);
                uVar16 = bVar11 - 1 & uVar18;
                iVar6 = FUN_0001023c(param_1,param_3 + 0x18,uVar8,uVar16 >> 3,uVar16 & 7);
                if (iVar6 != 0) {
                  do {
                    if (uVar19 != 0) {
                      pbVar10 = (byte *)(param_1 + 0x1ce + uVar16);
                      uVar9 = uVar19;
                      do {
                        if (*(int *)(param_1 + 0x130) - (uint)*(byte *)(param_3 + 0x32) <
                            (uint)*pbVar10) goto LAB_00013114;
                        uVar9 = uVar9 >> 1;
                        pbVar10 = pbVar10 + 1;
                      } while (uVar9 != 0);
                    }
                    if (*(byte *)(param_3 + 0x33) != 0) {
                      if ((uVar16 & 7) + 2 < 8) {
                        pbVar10 = (byte *)(uVar16 + 0x1d0 + param_1);
                        uVar9 = 0x400;
                        do {
                          uVar3 = uVar9 & uVar2;
                          uVar9 = uVar9 << 1;
                          if ((uVar3 != 0) &&
                             (*(int *)(param_1 + 0x130) - (uint)*(byte *)(param_3 + 0x33) <
                              (uint)*pbVar10)) goto LAB_00013114;
                          pbVar10 = pbVar10 + 1;
                        } while ((byte *)((uVar16 & 0xfffffff8) + param_1 + 0x1d6) != pbVar10);
                      }
                    }
                    uVar16 = uVar16 + bVar11;
                  } while (uVar16 < 0x40);
                  bVar11 = (byte)uVar4;
                  uVar2 = uVar2 << (uVar16 & 7);
                  *(ushort *)(param_3 + 0x2a) = uVar2;
                  *(uint *)(param_3 + 0x3c) = (uint)uVar2;
                  goto LAB_0001315c;
                }
              }
            }
          }
          else {
            uVar4 = *(byte *)(param_3 + 0x34) - 1 & uVar18;
            if (0x3f < uVar4) {
LAB_0001314c:
              bVar11 = (byte)uVar18 & 7;
LAB_0001315c:
              *(byte *)(param_3 + 0x31) = bVar11;
              uVar8 = *(ushort *)(param_3 + 0x2c) - 1 & uVar18 >> 3;
              *(short *)(param_3 + 0x2e) = (short)uVar8;
              *(byte *)(param_3 + 0x30) = (byte)uVar8 & *(char *)(param_3 + 0x35) - 1U;
              FUN_00010a98(param_1,param_3,1);
              goto LAB_00012f86;
            }
            while (pbVar10 = (byte *)(param_1 + 0x1ce + uVar4),
                  uVar4 = uVar4 + *(byte *)(param_3 + 0x34),
                  (uint)*pbVar10 <= *(int *)(param_1 + 0x130) - (uint)*(byte *)(param_3 + 0x32)) {
              if (0x3f < uVar4) goto LAB_0001314c;
            }
          }
LAB_00013114:
        } while (uVar12 < uVar18);
        uVar8 = 0xffffffe4;
      }
      goto LAB_00012f36;
    }
    uVar18 = (uint)*(byte *)(param_3 + 0x31) + (uint)*(ushort *)(param_3 + 0x2e) * 8;
LAB_00012f86:
    bVar20 = true;
    *(uint *)(param_3 + 0x38) = uVar18;
  }
  else {
    bVar20 = false;
  }
  if ((*(byte *)(param_1 + 0x1c5) & 8) == 0) {
    uVar8 = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
    DataSynchronizationBarrier(0xf);
  }
  else {
    uVar8 = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
    DataSynchronizationBarrier(0xf);
    if ((uVar8 & 7) == 0) {
      uVar8 = *(uint *)(*(int *)(param_1 + 0xa8) + 0xc);
      DataSynchronizationBarrier(0xf);
    }
  }
  uVar12 = uVar17 - 1;
  uVar8 = uVar8 & uVar12;
  uVar18 = *(int *)(param_1 + 0xfc) + uVar8;
  if (*(int *)(param_1 + 0xfc) == 0) {
    uVar18 = uVar8 + 9 & 0xfffffff8;
  }
  if (*(int *)(param_1 + 0x128) == 0) {
    uVar4 = uVar8 >> 3;
    *(uint *)(param_1 + 0x120) = uVar4;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x120);
  }
  uVar19 = uVar12 & uVar18 + uVar4 * -8;
  uVar18 = *(int *)(param_3 + 0x38) + uVar4 * -8 & uVar12;
  if (bVar20) goto LAB_00012f50;
  bVar20 = uVar13 <= uVar14;
  if (uVar14 != uVar13) {
    bVar20 = uVar18 <= uVar15;
  }
  uVar8 = uVar8 + uVar4 * -8 & uVar12;
  if (!bVar20 || (uVar14 == uVar13 || uVar15 == uVar18)) {
    if ((uVar14 == uVar13) && (uVar15 + uVar8 < uVar18)) {
      if (*(int *)(param_2 + 0x3c) << 0x1e < 0) {
LAB_00012f50:
        uVar13 = 0;
        uVar18 = (uVar18 - uVar19 & uVar15 - 1) + uVar19;
        uVar19 = local_60 - uVar15;
        uVar14 = 0;
      }
      else {
        uVar8 = (uVar8 + (uVar15 - 1) + uVar17) - uVar18 & -uVar15;
        if (uVar8 < local_60) {
          uVar17 = iVar7 << 4;
          uVar19 = local_60 - uVar15;
LAB_00012fc4:
          uVar5 = __aeabi_uidiv(uVar8,uVar15);
          *(undefined4 *)(param_2 + 0x70) = uVar5;
          uVar14 = uVar8;
          if (local_5c == 0) {
            uVar13 = 0;
          }
          else {
            uVar13 = 0;
            *(undefined4 *)(local_5c + 0xc) = uVar5;
          }
        }
        else {
          uVar17 = iVar7 << 4;
          uVar8 = local_60 - uVar15;
LAB_0001300c:
          FUN_000108ac(param_3,local_5c);
          uVar5 = __aeabi_uidiv(local_60,uVar15);
          uVar13 = 1;
          local_5c = 0;
          *(undefined4 *)(param_2 + 0x70) = uVar5;
          uVar14 = local_60;
          uVar19 = uVar8;
        }
      }
    }
    else {
      if ((uVar18 < uVar19) && (*(int *)(param_2 + 0x3c) << 0x1e < 0)) goto LAB_00012f50;
      if (uVar18 < uVar8) {
        uVar8 = ((uVar15 - 1) + uVar8) - uVar18 & -uVar15;
        if (uVar8 < local_60) {
          uVar19 = local_60 - uVar15;
        }
        else {
          uVar8 = local_60 - uVar15;
          uVar19 = uVar8;
          if (uVar14 == uVar13) goto LAB_0001300c;
        }
        goto LAB_00012fc4;
      }
      uVar13 = 0;
      uVar14 = 0;
      uVar19 = local_60 - uVar15;
    }
    if (uVar19 + uVar18 < uVar17) {
      uVar18 = uVar18 + uVar4 * 8;
      uVar15 = uVar18 & uVar12;
      *(uint *)(param_3 + 0x38) = uVar12 & uVar14 + uVar18;
      *(uint *)(param_2 + 100) = uVar15;
      if (*(char *)(param_3 + 5) == '\0') {
        *(int *)(param_2 + 100) = (int)uVar15 >> 3;
      }
      return uVar13;
    }
  }
  uVar8 = 0xffffffe5;
LAB_00012f36:
  FUN_000108ac(param_3,local_5c);
  *(undefined4 *)(param_2 + 4) = 0;
  return uVar8;
}
