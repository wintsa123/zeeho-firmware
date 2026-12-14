// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000a90b0、FUN_00067030、FUN_00063cf4、FUN_00065850、FUN_00069b90，操作全局量 LAB_000667c0、LAB_000666c0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0006665c
// 地址：0x6665c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0006665c(int *param_1,int param_2,int param_3,uint param_4,undefined4 param_5,
                undefined4 param_6,int param_7,undefined4 param_8,uint *param_9,int param_10,
                undefined4 param_11)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int *piVar15;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int iVar21;
  size_t sVar22;
  uint uVar23;
  int *piVar24;
  uint local_88;
  uint local_84;
  int *local_80;
  int local_7c;
  int local_74;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar11 = *(int *)param_1[0x5b];
  *param_1 = 0;
  local_84 = *param_9;
  if ((iVar11 << 0x1e < 0) && (1 < *(byte *)(param_1 + 0x73))) {
    param_10 = 1;
  }
  if ((param_1[0x16] != param_10) && (local_84 = local_84 | 2, param_1[6] < param_10)) {
    return -0x3e5;
  }
  param_1[0x107] = param_7;
  if (*(char *)(param_2 + 1) == '\0') {
    iVar11 = FUN_000a90b0(param_8,param_1[0x35]);
    if ((((iVar11 + param_1[0x2c] <= param_1[0x2b]) && (*(byte *)(param_2 + 2) != 0)) &&
        (*(int *)(param_2 + (uint)*(byte *)(param_2 + 2) * 4) == param_1[0x2b] + -1)) &&
       (param_1[0x2c] <= *(int *)(param_2 + param_1[0x2e] * 4 + 4))) {
      FUN_00067030(param_1 + 0x117,(local_84 & 2) == 0);
      local_88 = local_84;
      uVar18 = local_84;
      goto LAB_000667c0;
    }
LAB_000666c0:
    local_84 = local_84 | 2;
    FUN_00067030(param_1 + 0x117,0);
    *(undefined1 *)(param_2 + 1) = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = -1;
    param_1[0x2e] = 0;
LAB_000666e2:
    if (0 < param_1[7]) {
      *(undefined1 *)(param_2 + 0xbb6) = 0;
      *(undefined1 *)(param_2 + 0xb34) = 0;
      if (1 < param_1[7]) {
        *(undefined1 *)(param_2 + 2999) = 0;
        *(undefined1 *)(param_2 + 0xb35) = 0;
      }
    }
    iVar12 = 0;
    *(undefined1 *)(param_2 + 3000) = 0;
    *(undefined1 *)(param_2 + 2) = 1;
    iVar11 = param_1[0x2b];
    *(undefined1 *)(param_2 + 0xa00) = 0;
    *(int *)(param_2 + 4) = iVar11 + -1;
    iVar11 = param_1[0x10];
    uVar18 = param_1[8];
    if (0 < iVar11) {
      iVar21 = param_1[0x12] + param_1[6];
      if (param_1[0xf] <= param_1[0x12] + param_1[6]) {
        iVar21 = param_1[0xf];
      }
      do {
        if (iVar21 == 0) break;
        if (0 < (int)uVar18) {
          puVar4 = (undefined4 *)**(undefined4 **)(param_1[0xf9] + iVar12 * 4);
          puVar8 = (undefined4 *)(**(int **)(param_1[0xfa] + iVar12 * 4) + -4);
          puVar19 = puVar4;
          do {
            puVar5 = puVar19 + 1;
            *puVar19 = 0;
            puVar8 = puVar8 + 1;
            *puVar8 = 0;
            puVar19 = puVar5;
          } while (puVar4 + uVar18 != puVar5);
        }
        iVar12 = iVar12 + 1;
      } while (iVar12 != iVar11);
    }
  }
  else {
    if (*(char *)(param_2 + 2) == '\0') goto LAB_000666c0;
    FUN_00067030(param_1 + 0x117,(local_84 & 2) == 0);
    *(undefined1 *)(param_2 + 1) = 0;
    param_1[0x2c] = 0;
    param_1[0x2d] = -1;
    param_1[0x2e] = 0;
    uVar18 = 0;
    if ((local_84 & 2) != 0) goto LAB_000666e2;
  }
  iVar11 = FUN_00063cf4(param_1,param_2);
  local_88 = local_84;
  if (iVar11 != 0) {
    if (*param_1 == 0) {
      *param_1 = iVar11;
      local_88 = local_84 | 3;
      local_84 = local_84 | 2;
    }
    else {
      local_88 = local_84 | 3;
      local_84 = local_84 | 2;
    }
  }
LAB_000667c0:
  local_88 = local_88 & 1;
  if (param_1[0x30] == -1) {
    local_88 = 1;
  }
  iVar11 = FUN_000a90b0(param_8,param_1[0x35]);
  iVar21 = param_1[0x2c];
  local_74 = param_1[0x2d];
  iVar12 = param_1[0x2e];
  iVar11 = iVar11 + iVar21 + -1;
  if (param_1[0x2b] + -1 <= iVar11) {
    iVar11 = param_1[0x2b] + -1;
  }
  if (iVar21 <= iVar11) {
    local_7c = 0;
    do {
      iVar11 = *(int *)(param_2 + iVar12 * 4 + 4);
      if (local_74 + 1 == iVar21) {
        iVar2 = FUN_00065850(param_1,iVar12,param_2);
        if (iVar2 != 0) {
          if (*param_1 == 0) {
            *param_1 = iVar2;
            local_88 = 1;
          }
          else {
            local_88 = 1;
          }
        }
        if ((iVar12 == 0) && (param_1[0x116] != 0)) {
          FUN_00069b90(param_1);
          param_1[0x116] = 0;
        }
        FUN_0006af30(param_1,param_2,iVar12);
      }
      iVar2 = FUN_000a4730(iVar21 - local_74,iVar11 - local_74);
      iVar2 = iVar2 >> 0x10;
      if (param_3 == 0x3e9) {
        uVar18 = param_1[0xf0];
        param_1[0x33] = ((*(uint *)param_1[0x5b] ^ 0x20) & 0x3f) >> 5;
        FUN_0006899c(param_1,param_5,param_6,local_7c,local_88,uVar18,param_1[0xf1],param_1[0x16]);
      }
      else if (param_3 == 0x3ea) {
        uVar18 = 0;
        param_1[0x33] = 0;
        FUN_000688dc(param_1,param_4,local_7c,local_88,param_1[0xf0],param_1[0xf1],param_1[0x16]);
      }
      if ((*(int *)param_1[0x5b] << 0x1e < 0) && (param_1[0x1d] != 0)) {
        iVar6 = param_1[0x108];
        FUN_0006a03c(iVar6 + 0xac,
                     param_4 + ((uint)*(byte *)(iVar6 + 0x2e) * (uint)*(ushort *)(iVar6 + 0x2a) +
                               iVar21 * (uint)*(byte *)(iVar6 + 0x28)) * 2,
                     **(undefined4 **)param_1[0xf9],**(undefined4 **)param_1[0xfa]);
        if (local_88 != 0) {
          FUN_00068ab4(param_1,param_1[0xf0],param_1[0xf1],param_1[0xf2],param_1[0xf3],iVar21,
                       param_10);
          uVar18 = param_4;
          goto LAB_000668a0;
        }
        piVar24 = (int *)**(undefined4 **)param_1[0xf9];
        if ((*(char *)(param_1[0x108] + 0x28) == '\x18') && ((char)param_1[0x73] != '\x03')) {
          iVar6 = param_1[0x35];
          if (0 < iVar6) {
            piVar14 = (int *)(**(int **)param_1[0xfa] + -4);
            piVar3 = piVar24;
            do {
              piVar15 = piVar3 + 1;
              *piVar3 = (int)((ulonglong)((longlong)(*piVar3 << 1) * (longlong)param_1[0x24]) >>
                             0x20) << 1;
              piVar14 = piVar14 + 1;
              *piVar14 = (int)((ulonglong)((longlong)(*piVar14 << 1) * (longlong)param_1[0x24]) >>
                              0x20) << 1;
              piVar3 = piVar15;
            } while (piVar24 + iVar6 != piVar15);
          }
        }
        else {
          iVar6 = param_1[0x35];
          if (0 < iVar6) {
            piVar14 = (int *)(**(int **)param_1[0xfa] + -4);
            piVar3 = piVar24;
            do {
              piVar15 = piVar3 + 1;
              *piVar3 = (int)((ulonglong)((longlong)*piVar3 * (longlong)param_1[0x24]) >> 0x20) << 1
              ;
              piVar14 = piVar14 + 1;
              *piVar14 = (int)((ulonglong)((longlong)*piVar14 * (longlong)param_1[0x24]) >> 0x20) <<
                         1;
              piVar3 = piVar15;
            } while (piVar24 + iVar6 != piVar15);
          }
        }
        FUN_00068ab4(param_1,param_1[0xf0],param_1[0xf1],param_1[0xf2],param_1[0xf3],iVar21,param_10
                    );
LAB_00066bb2:
        uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_40 = 0;
        local_58 = 0;
        local_48 = 0;
        local_30 = 0;
        uStack_44 = uStack_54;
        uStack_3c = uStack_54;
        uStack_38 = uStack_50;
        uStack_34 = uStack_4c;
        uStack_2c = uStack_54;
        FUN_00068bbc(param_1,param_1[0xf2],param_1[0xf3],&local_58,&local_40);
        FUN_00068bec(param_1,param_2,&local_58,&local_40,param_1[0x101],param_1[0x102]);
        if (((*(uint *)param_1[0x5b] & 6) == 0) || (param_1[0x20] - 1U < 2)) {
          iVar6 = FUN_00069278(param_1,iVar12,iVar2,param_1[0x101],param_1[0x102],param_1[0x103],
                               param_1[0x104],param_1[0x105],param_1[0x106]);
        }
        else if (param_1[0x75] == 3) {
          iVar6 = FUN_00068eb4(param_1,iVar12,iVar2,param_1[0x101],param_1[0x102],param_1[0x103],
                               param_1[0x104]);
        }
        else {
          iVar6 = FUN_00068d14();
        }
        if (iVar6 != 0) goto LAB_000669c2;
        if (param_1[0x20] == 2) {
          FUN_0006aaa8(param_1,param_2,iVar21);
          if (param_1[0x20] == 1) goto LAB_00066c4e;
          if (param_1[0x20] == 2) {
            iVar6 = param_1[0x17];
            iVar7 = param_1[0x36];
            if (0 < iVar6) {
              puVar19 = (undefined4 *)param_1[0x103];
              piVar14 = (int *)(param_1[0x105] + -4);
              piVar24 = (int *)(param_1[0x104] + -4);
              piVar3 = (int *)(param_1[0x106] + -4);
              puVar8 = puVar19;
              do {
                puVar4 = puVar8 + 1;
                piVar15 = (int *)*puVar8;
                piVar24 = piVar24 + 1;
                piVar14 = piVar14 + 1;
                piVar3 = piVar3 + 1;
                if (0 < iVar7) {
                  piVar9 = (int *)(*piVar14 + -4);
                  piVar10 = (int *)(*piVar24 + -4);
                  local_80 = (int *)(*piVar3 + -4);
                  piVar16 = piVar15;
                  do {
                    piVar9 = piVar9 + 1;
                    piVar17 = piVar16 + 1;
                    *piVar16 = *piVar9 + *piVar16;
                    piVar10 = piVar10 + 1;
                    local_80 = local_80 + 1;
                    *piVar10 = *piVar10 + *local_80;
                    piVar16 = piVar17;
                  } while (piVar15 + iVar7 != piVar17);
                }
                puVar8 = puVar4;
              } while (puVar19 + iVar6 != puVar4);
            }
          }
        }
        else if (param_1[0x20] == 1) {
LAB_00066c4e:
          iVar6 = param_1[0x17];
          if (0 < iVar6) {
            iVar20 = param_1[0x34];
            iVar7 = 0;
            do {
              if (0 < iVar20) {
                piVar9 = *(int **)(param_1[0x103] + iVar7 * 4);
                piVar24 = (int *)(*(int *)(param_1[0x105] + iVar7 * 4) + -4);
                piVar14 = (int *)(*(int *)(param_1[0x104] + iVar7 * 4) + -4);
                piVar3 = (int *)(*(int *)(param_1[0x106] + iVar7 * 4) + -4);
                piVar15 = piVar9;
                do {
                  piVar24 = piVar24 + 1;
                  piVar10 = piVar15 + 1;
                  *piVar15 = *piVar15 + *piVar24;
                  piVar14 = piVar14 + 1;
                  piVar3 = piVar3 + 1;
                  *piVar14 = *piVar14 + *piVar3;
                  piVar15 = piVar10;
                } while (piVar10 != piVar9 + iVar20);
              }
              iVar7 = iVar7 + 1;
            } while (iVar7 != iVar6);
          }
          iVar6 = FUN_0006b324(param_1,param_2);
          if (iVar6 != 0) goto LAB_000669c2;
        }
      }
      else {
        FUN_00068ab4(param_1,param_1[0xf0],param_1[0xf1],param_1[0xf2],param_1[0xf3],iVar21,param_10
                    );
        if (local_88 == 0) goto LAB_00066bb2;
LAB_000668a0:
        iVar6 = param_1[0x103];
        puVar8 = (undefined4 *)param_1[0xf2];
        puVar19 = (undefined4 *)param_1[0xf3];
        if (param_1[0x15] != 7) {
          uVar18 = 0xffffffff;
        }
        iVar7 = param_1[0x36];
        if (param_1[0x15] != 7) {
          uVar1 = uVar18;
        }
        else {
          uVar18 = 1;
          uVar1 = 0;
        }
        iVar20 = param_1[0x104];
        if (param_10 == 1) {
          sVar22 = iVar7 << 2;
          memcpy(*(void **)(iVar6 + uVar1 * 4),(void *)*puVar8,sVar22);
          memcpy(*(void **)(iVar6 + uVar18 * 4),(void *)*puVar8,param_1[0x36] << 2);
          memcpy(*(void **)(iVar20 + uVar1 * 4),(void *)*puVar19,sVar22);
          memcpy(*(void **)(iVar20 + uVar18 * 4),(void *)*puVar19,sVar22);
        }
        else if (param_10 == 2) {
          sVar22 = iVar7 << 2;
          memcpy(*(void **)(iVar6 + uVar1 * 4),(void *)*puVar8,sVar22);
          memcpy(*(void **)(iVar6 + uVar18 * 4),(void *)puVar8[1],param_1[0x36] << 2);
          memcpy(*(void **)(iVar20 + uVar1 * 4),(void *)*puVar19,sVar22);
          memcpy(*(void **)(iVar20 + uVar18 * 4),(void *)puVar19[1],sVar22);
        }
        iVar13 = param_1[0x1a];
        if (0 < iVar13) {
          uVar23 = 0;
          do {
            if (uVar18 != uVar23 && uVar1 != uVar23) {
              FUN_000a8b30(*(undefined4 *)(iVar6 + uVar23 * 4),param_1[0x36] << 2);
              FUN_000a8b30(*(undefined4 *)(iVar20 + uVar23 * 4),iVar7 << 2);
              iVar13 = param_1[0x1a];
            }
            uVar23 = uVar23 + 1;
          } while ((int)uVar23 < iVar13);
        }
      }
      if (param_1[0x75] == 1) {
        FUN_00069c3c(param_1,iVar2,iVar11 == iVar21);
      }
      iVar6 = FUN_00069a18(param_1,local_7c,param_1[0x103],param_1[0x104],param_1[0x107],param_10,
                           param_11);
      if (iVar6 != 0) goto LAB_000669c2;
      if (iVar11 == iVar21) {
        iVar12 = iVar12 + 1;
        FUN_00069b90(param_1);
        local_74 = iVar21;
      }
      iVar21 = iVar21 + 1;
      iVar11 = FUN_000a90b0(param_8,param_1[0x35]);
      local_7c = local_7c + 1;
      iVar11 = iVar11 + param_1[0x2c] + -1;
      if (param_1[0x2b] + -1 <= iVar11) {
        iVar11 = param_1[0x2b] + -1;
      }
      uVar18 = 0;
    } while (iVar21 <= iVar11);
  }
  iVar6 = 0;
  param_1[0x2e] = iVar12;
  param_1[0x2c] = iVar21;
  param_1[0x2d] = local_74;
LAB_000669c2:
  *param_9 = local_84;
  return iVar6;
}
