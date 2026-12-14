// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 block、memcpy、memmove、FUN_000a8b30、FUN_000a899c，操作全局量 LAB_00094820、LAB_00094816，根据条件分支处理，包含循环遍历。
// 名称：FUN_00094480
// 地址：0x94480
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00094766) */

void FUN_00094480(int param_1,int *param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  size_t __n;
  undefined1 *puVar7;
  uint uVar8;
  uint uVar9;
  int *piVar11;
  int *piVar10;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  void *__dest;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 auStack_928 [116];
  undefined1 *local_8b4;
  int local_8b0;
  int local_8ac;
  int local_8a8;
  int local_8a4;
  int *local_8a0;
  int local_89c;
  int local_898;
  int local_894;
  int local_890;
  int local_88c;
  uint local_888;
  int local_884;
  uint local_880;
  undefined1 *local_87c;
  undefined1 *local_878;
  int local_874;
  undefined1 *local_870;
  int local_86c;
  int *local_868;
  int local_864;
  int *local_860;
  undefined1 *local_85c;
  int local_854;
  int local_850;
  int local_848;
  int local_844;
  int local_840;
  int local_83c;
  int local_838;
  int local_834;
  int local_830;
  int local_82c;
  undefined1 auStack_828 [896];
  undefined1 local_4a8 [128];
  undefined1 auStack_428 [1028];

  iVar13 = *(int *)(param_1 + 0x24);
  __dest = (void *)(param_1 + 0x60);
  local_8b0 = *(int *)(param_1 + 0x10);
  local_8b4 = *(undefined1 **)(param_1 + 0x14);
  iVar18 = *(int *)(param_1 + 0x2c);
  iVar6 = *(int *)(param_1 + 4);
  local_89c = *(int *)(param_1 + 8);
  local_898 = *(int *)(param_1 + 0xc);
  local_8a4 = param_1;
  local_874 = param_4;
  local_868 = param_2;
  local_864 = param_3;
  if (0 < iVar13) {
    puVar16 = (undefined4 *)(param_1 + 0x3c);
    __n = iVar6 << 2;
    puVar12 = puVar16 + iVar13;
    puVar4 = (undefined4 *)(param_1 + ((int)local_8b4 + 0x4000000f) * 4);
    do {
      memcpy((void *)puVar16[5],(void *)puVar4[5],__n);
      puVar16 = puVar16 + 1;
      puVar4 = puVar4 + 1;
      memcpy((void *)*puVar16,(void *)*puVar4,__n);
    } while (puVar16 != puVar12);
  }
  iVar5 = iVar18 * 4;
  memmove(__dest,(void *)((int)__dest + (int)local_8b4 * 4),iVar13 << 2);
  FUN_000a8b30((void *)((int)__dest + iVar5),(local_8b0 - iVar18) * 4);
  FUN_000a8b30((int *)(param_1 + 0x70),iVar6 << 2);
  if (0 < local_874) {
    local_87c = auStack_828;
    local_894 = param_5 << 1;
    local_86c = local_8a4 + iVar5;
    local_884 = 0x431bde80;
    local_860 = local_868 + local_89c;
    local_880 = 0;
    local_890 = local_898 << 2;
    local_878 = auStack_428;
    local_85c = auStack_928;
    local_8a0 = (int *)(param_1 + 0x70);
    local_870 = local_87c;
    do {
      local_8b0 = *(int *)(local_8a4 + 0x20);
      if (local_87c == local_870) {
        local_878 = local_878 + 0x380;
        if (0 < local_89c) {
          iVar6 = local_880 * 4 + -4;
          piVar14 = (int *)(local_864 + -4);
          puVar19 = local_85c;
          piVar10 = local_868;
          do {
            piVar11 = piVar10 + 1;
            piVar14 = piVar14 + 1;
            puVar16 = (undefined4 *)(*piVar10 + iVar6);
            puVar4 = (undefined4 *)(*piVar14 + iVar6);
            puVar7 = puVar19 + 0x400;
            do {
              puVar3 = puVar7;
              puVar16 = puVar16 + 1;
              *(undefined4 *)(puVar3 + 0x80) = *puVar16;
              puVar4 = puVar4 + 1;
              *(undefined4 *)(puVar3 + 0x480) = *puVar4;
              puVar7 = puVar3 + -0x80;
            } while (puVar3 + -0x80 != puVar19);
            puVar19 = puVar3 + -0x7c;
            piVar10 = piVar11;
          } while (local_860 != piVar11);
        }
        local_87c = local_4a8;
      }
      else {
        local_87c = local_87c + -0x80;
        local_878 = local_878 + -0x80;
      }
      iVar6 = *(int *)(local_8a4 + 0x18);
      if (local_89c - iVar6 < local_8b0) {
        local_888 = local_880 + 1;
      }
      else {
        local_8a8 = local_880 << 2;
        local_8b4 = local_87c + local_8b0 * 4;
        puVar19 = local_878 + local_8b0 * 4;
        local_888 = local_880 + 1;
        iVar13 = local_86c;
        do {
          iVar17 = iVar6 + 2;
          puVar7 = local_8b4 + -8;
          iVar18 = FUN_000a899c(puVar7,iVar17);
          iVar5 = FUN_000a899c(puVar19 + -8,iVar17);
          if (iVar5 <= iVar18) {
            iVar18 = iVar5;
          }
          uVar15 = iVar18 - 1U & ~((int)(iVar18 - 1U) >> 0x1f);
          FUN_000a82e8(puVar7,iVar17);
          FUN_000a82e8(puVar19 + -8,iVar17,uVar15);
          local_8ac = FUN_0009f510(&local_854,local_8b4,puVar19,iVar6);
          local_8ac = uVar15 * 2 + local_8ac;
          if (local_830 == 0) {
            iVar17 = local_848 >> 2;
            iVar5 = local_83c >> 2;
            iVar1 = (int)((longlong)local_854 * (longlong)local_850 >> 0x21);
            iVar6 = 0;
            iVar18 = 0;
          }
          else {
            uVar15 = local_82c + 1;
            local_88c = (int)((longlong)local_848 * (longlong)local_840 >> 0x21) -
                        (int)((longlong)local_83c * (longlong)local_834 >> 0x21);
            iVar18 = ((int)((longlong)local_848 * (longlong)local_834 >> 0x21) +
                     (int)((longlong)local_83c * (longlong)local_840 >> 0x21)) -
                     (int)((longlong)local_838 * (longlong)local_850 >> 0x21);
            iVar6 = local_88c - (int)((longlong)local_844 * (longlong)local_850 >> 0x21);
            iVar5 = ((int)((ulonglong)((longlong)local_83c * (longlong)local_830) >> 0x20) >>
                    (uVar15 & 0xff)) +
                    (int)((ulonglong)((longlong)iVar18 * (longlong)local_840) >> 0x20) * 2 +
                    (int)((ulonglong)((longlong)iVar6 * (longlong)local_834) >> 0x20) * -2;
            iVar17 = ((int)((ulonglong)((longlong)local_848 * (longlong)local_830) >> 0x20) >>
                     (uVar15 & 0xff)) +
                     (int)((ulonglong)((longlong)iVar6 * (longlong)local_840) >> 0x20) * 2 +
                     (int)((ulonglong)((longlong)iVar18 * (longlong)local_834) >> 0x20) * 2;
            iVar1 = (int)((ulonglong)
                          ((longlong)local_854 *
                          (longlong)
                          ((int)((ulonglong)((longlong)local_830 * (longlong)local_850) >> 0x20) <<
                          1)) >> 0x20) >> (uVar15 & 0xff);
          }
          if (iVar1 == 0) {
            iVar6 = *(int *)(iVar13 + 0x40);
            *(undefined4 *)(*(int *)(iVar13 + 0x50) + local_8a8) = 0;
            *(undefined4 *)(iVar6 + local_8a8) = 0;
          }
          else {
            iVar6 = (((int)((ulonglong)((longlong)iVar5 * (longlong)local_83c) >> 0x20) +
                     (int)((ulonglong)((longlong)iVar17 * (longlong)local_848) >> 0x20)) -
                    (int)((ulonglong)
                          ((longlong)iVar6 *
                          (longlong)
                          ((int)((ulonglong)((longlong)local_844 * (longlong)local_850) >> 0x20) <<
                          1)) >> 0x20)) -
                    (int)((ulonglong)
                          ((longlong)iVar18 *
                          (longlong)
                          ((int)((ulonglong)((longlong)local_838 * (longlong)local_850) >> 0x20) <<
                          1)) >> 0x20);
            if (iVar6 < 0) {
              iVar6 = -iVar6;
            }
            iVar5 = (int)((longlong)iVar1 * (longlong)local_884 >> 0x33) + (iVar1 >> 1);
            iVar18 = iVar5 - iVar6;
            uVar15 = (int)((ulonglong)((longlong)iVar6 * (longlong)local_884) >> 0x20) * 2;
            if (iVar18 < 0) {
              iVar18 = -iVar18;
            }
            if (uVar15 == 0) {
              uVar8 = 2;
              uVar2 = 0xfffffffe;
LAB_00094820:
              iVar17 = (int)uVar15 >> (uVar8 & 0xff);
            }
            else {
              if ((int)uVar15 < 0) {
                uVar8 = ~uVar15;
              }
              else {
                uVar8 = uVar15;
              }
              uVar2 = LZCOUNT(uVar8) - 3;
              if ((int)uVar2 < 1) {
                uVar8 = 3 - LZCOUNT(uVar8);
                goto LAB_00094820;
              }
              iVar17 = uVar15 << (uVar2 & 0xff);
            }
            if (iVar5 == iVar6) {
              uVar15 = 0;
            }
            else {
              uVar15 = LZCOUNT(iVar18) - 1;
              iVar18 = iVar18 << (uVar15 & 0xff);
            }
            iVar6 = 0;
            if (iVar18 != 0) {
              iVar6 = iVar17;
            }
            if ((iVar18 == 0 || iVar17 == 0) || iVar6 < 0) {
              *(undefined4 *)(*(int *)(iVar13 + 0x50) + local_8a8) = 0;
              if (local_850 == 0) goto LAB_00094816;
LAB_00094756:
              if (local_848 < 0) {
                uVar15 = local_880 & ~(local_850 >> 0x20);
                if (local_850 < 0) {
                  uVar15 = local_888;
                }
              }
              else {
                uVar15 = local_880 & local_850 >> 0x20;
              }
            }
            else {
              uVar8 = (uVar2 - uVar15) + 0x13;
              if (0x1e < (int)uVar8) {
                uVar8 = 0x1f;
              }
              if ((int)(uVar2 - uVar15) < -0x13) {
                uVar15 = FUN_000a4654(iVar17,iVar18,0x10);
                if (uVar15 == 0) {
                  uVar2 = 0;
                }
                else {
                  if ((int)uVar15 < 0) {
                    uVar2 = ~uVar15;
                  }
                  else {
                    uVar2 = uVar15;
                  }
                  uVar2 = LZCOUNT(uVar2) - 1;
                }
                uVar9 = -uVar8;
                if ((int)uVar2 <= (int)-uVar8) {
                  uVar9 = uVar2;
                }
                *(uint *)(*(int *)(iVar13 + 0x50) + local_8a8) = uVar15 << (uVar9 & 0xff);
              }
              else {
                iVar6 = FUN_000a4654(iVar17,iVar18,0x10);
                *(int *)(*(int *)(iVar13 + 0x50) + local_8a8) = iVar6 >> (uVar8 & 0xff);
              }
              if (local_850 != 0) goto LAB_00094756;
LAB_00094816:
              uVar15 = local_888;
            }
            *(uint *)(*(int *)(iVar13 + 0x40) + local_8a8) = (uVar15 & 1) * -2 + 1;
          }
          uVar15 = local_8ac + local_894 + 4;
          local_8b0 = local_8b0 + local_898;
          if (0x1e < (int)uVar15) {
            uVar15 = 0x1f;
          }
          iVar18 = local_854 >> (uVar15 & 0xff);
          iVar6 = *(int *)(local_8a4 + 0x1c);
          local_8b4 = local_8b4 + local_890;
          puVar19 = puVar19 + local_890;
          *(int *)(iVar13 + 0x60) = *(int *)(iVar13 + 0x60) + iVar18;
          *local_8a0 = iVar18 + *local_8a0;
          iVar13 = iVar13 + 4;
        } while (local_8b0 <= local_89c - iVar6);
      }
      local_8a0 = local_8a0 + 1;
      local_880 = local_888;
    } while ((int)local_888 < local_874);
  }
  return;
}
