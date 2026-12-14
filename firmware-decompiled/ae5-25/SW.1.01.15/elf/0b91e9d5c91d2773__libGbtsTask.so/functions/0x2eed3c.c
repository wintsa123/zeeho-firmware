// 功能：实现 sbc_decode：解析输入并执行相应处理流程；调用 memset、sbc_get_codesize、__aeabi_uidiv、__stack_chk_fail，操作全局量 LAB_002eef04、DAT_0043b948，根据条件分支处理，包含循环遍历。
// 名称：sbc_decode
// 地址：0x2eed3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sbc_decode(uint param_1,char *param_2,undefined4 param_3,undefined1 *param_4,uint param_5,
               int *param_6)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined2 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  int *piVar19;
  undefined4 *puVar20;
  int *piVar21;
  int *piVar22;
  int *piVar23;
  undefined *puVar24;
  int *piVar25;
  bool bVar26;
  int *piStack_8c;
  undefined2 *puStack_88;
  int *piStack_84;
  int *local_80;
  int iStack_7c;
  undefined2 *local_78;
  int *local_74;
  int local_70;
  int *local_68;
  int *local_5c;
  undefined2 *local_58;
  int local_50;
  int *local_4c;
  undefined2 *local_48;

  iVar4 = __stack_chk_guard;
  if (param_2 == (char *)0x0 || param_1 == 0) {
    iVar6 = -5;
    goto LAB_002eef04;
  }
  if (((*param_2 != -0x53) || (param_2[1] != '\0')) || (param_2[2] != '\0')) {
    iVar6 = -2;
    goto LAB_002eef04;
  }
  piVar25 = *(int **)(param_1 + 0xc);
  iVar6 = (*(code *)piVar25[0x56c])(param_2,piVar25 + 4);
  if (*piVar25 == 0) {
    memset(piVar25 + 0x29d,0,0x550);
    uVar15 = (uint)*(byte *)((int)piVar25 + 0x21);
    piVar25[0x29c] = uVar15;
    if (uVar15 != 0) {
      piVar8 = piVar25 + 0x3f0;
      iVar12 = 10;
      do {
        piVar8 = piVar8 + 1;
        *piVar8 = iVar12;
        iVar12 = iVar12 + 10;
      } while (piVar8 != piVar25 + uVar15 * 2 + 0x3f0);
      piVar8 = piVar25 + 0x400;
      iVar12 = 10;
      do {
        piVar8 = piVar8 + 1;
        *piVar8 = iVar12;
        iVar12 = iVar12 + 10;
      } while (piVar8 != piVar25 + uVar15 * 2 + 0x400);
    }
    *piVar25 = 1;
    uVar5 = sbc_get_codesize(param_1);
    *(undefined2 *)(piVar25 + 9) = uVar5;
    *(char *)((int)piVar25 + 0x26) = (char)iVar6;
  }
  else {
    uVar15 = (uint)*(byte *)(param_1 + 9);
    bVar26 = uVar15 != *(byte *)((int)piVar25 + 0x22);
    if (bVar26) {
      *(char *)((int)piVar25 + 0x26) = (char)iVar6;
      uVar15 = param_1;
    }
    if (bVar26) {
      *(byte *)(uVar15 + 9) = *(byte *)((int)piVar25 + 0x22);
    }
  }
  if (param_4 == (undefined1 *)0x0) goto LAB_002eef04;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  if (iVar6 < 1) goto LAB_002eef04;
  if (*(char *)((int)piVar25 + 0x21) == '\x04') {
    uVar15 = (uint)*(byte *)(piVar25 + 6);
    if (uVar15 == 0) {
      uVar16 = (uint)*(byte *)((int)piVar25 + 0x12);
    }
    else {
      piVar8 = piVar25 + 0x29d;
      local_58 = (undefined2 *)((int)piVar25 + 0x86e);
      local_80 = piVar25 + 0x3f0;
      local_50 = 0;
      uVar16 = (uint)*(byte *)((int)piVar25 + 0x12);
      local_5c = piVar25;
      do {
        if (uVar16 != 0) {
          piStack_84 = (int *)local_58;
          iStack_7c = 0;
          piVar7 = local_5c;
          do {
            piVar13 = &DAT_0043b948;
            piVar21 = local_80;
            do {
              piVar21 = piVar21 + 1;
              iVar12 = *piVar21 + -1;
              *piVar21 = iVar12;
              if (iVar12 < 0) {
                *piVar21 = 0x4f;
                piVar18 = piVar8 + 0x50;
                piVar22 = piVar8;
                do {
                  piVar23 = piVar22 + 4;
                  iVar11 = piVar22[1];
                  piVar19 = piVar18 + 4;
                  iVar10 = piVar22[2];
                  iVar12 = piVar22[3];
                  *piVar18 = *piVar22;
                  piVar18[1] = iVar11;
                  piVar18[2] = iVar10;
                  piVar18[3] = iVar12;
                  piVar18 = piVar19;
                  piVar22 = piVar23;
                } while (piVar23 != piVar8 + 8);
                *piVar19 = piVar8[8];
                iVar12 = *piVar21;
              }
              piVar18 = piVar13 + 4;
              piVar8[iVar12] =
                   piVar13[-3] * piVar7[0x11c] +
                   piVar13[-2] * piVar7[0x11d] +
                   piVar13[-1] * piVar7[0x11e] + piVar7[0x11f] * *piVar13 >> 0xf;
              piVar13 = piVar18;
            } while (piVar18 != &DAT_0043b9c8);
            iVar12 = 0;
            puVar14 = &DAT_0043b9bc;
            puVar20 = &DAT_0043ba0c;
            piStack_8c = piStack_84;
            piVar13 = local_80;
            piVar21 = local_80 + 4;
            do {
              piVar21 = piVar21 + 1;
              iVar10 = *piVar21;
              piVar13 = piVar13 + 1;
              iVar11 = *piVar13;
              iVar10 = piVar8[iVar11] * (&DAT_0043ba0c)[iVar12] +
                       piVar8[iVar10 + 1] * (&DAT_0043b9bc)[iVar12] +
                       piVar8[iVar11 + 2] * puVar20[1] +
                       piVar8[iVar10 + 3] * puVar14[1] +
                       piVar8[iVar11 + 4] * puVar20[2] +
                       piVar8[iVar10 + 5] * puVar14[2] +
                       piVar8[iVar11 + 6] * puVar20[3] +
                       piVar8[iVar10 + 7] * puVar14[3] +
                       piVar8[iVar11 + 8] * puVar20[4] + puVar14[4] * piVar8[iVar10 + 9] >> 0xf;
              if (iVar10 < 0x8000) {
                if (iVar10 < -0x8000) {
                  uVar5 = 0x8000;
                }
                else {
                  uVar5 = (undefined2)iVar10;
                }
              }
              else {
                uVar5 = 0x7fff;
              }
              iVar12 = iVar12 + 5;
              puVar14 = puVar14 + 5;
              puVar20 = puVar20 + 5;
              piStack_8c = (int *)((int)piStack_8c + 2);
              *(undefined2 *)piStack_8c = uVar5;
            } while (iVar12 != 0x14);
            uVar16 = (uint)*(byte *)((int)piVar25 + 0x12);
            iStack_7c = iStack_7c + 1;
            piStack_84 = (int *)((int)piStack_84 + 8);
            piVar7 = piVar7 + 0x10;
          } while (iStack_7c < (int)uVar16);
          uVar15 = (uint)*(byte *)(piVar25 + 6);
        }
        piVar8 = piVar8 + 0xaa;
        local_80 = local_80 + 0x10;
        local_50 = local_50 + 1;
        local_58 = local_58 + 0x80;
        local_5c = local_5c + 8;
      } while (local_50 < (int)uVar15);
    }
    iVar12 = uVar16 << 2;
LAB_002ef154:
    if (param_5 < uVar15 * iVar12 * 2) {
LAB_002eef90:
      iVar12 = __aeabi_uidiv(param_5,uVar15 << 1);
    }
    if (0 < iVar12) {
      piVar8 = piVar25;
      while( true ) {
        if (uVar15 != 0) {
          iVar10 = 0;
          piVar7 = piVar8;
          puVar3 = param_4;
          do {
            param_4 = puVar3 + 2;
            piVar21 = piVar7 + 0x21c;
            iVar10 = iVar10 + 1;
            piVar7 = piVar7 + 0x40;
            uVar1 = (undefined1)*piVar21;
            uVar2 = (undefined1)((uint)*piVar21 >> 8);
            if (*(char *)(param_1 + 10) == '\x01') {
              puVar3[1] = uVar1;
              *puVar3 = uVar2;
            }
            else {
              *puVar3 = uVar1;
              puVar3[1] = uVar2;
            }
            puVar3 = param_4;
          } while (iVar10 < (int)(uint)*(byte *)(piVar25 + 6));
        }
        piVar8 = (int *)((int)piVar8 + 2);
        if (piVar8 == (int *)((int)piVar25 + iVar12 * 2)) break;
        uVar15 = (uint)*(byte *)(piVar25 + 6);
      }
    }
  }
  else {
    if (*(char *)((int)piVar25 + 0x21) == '\b') {
      uVar15 = (uint)*(byte *)(piVar25 + 6);
      if (uVar15 == 0) {
        uVar16 = (uint)*(byte *)((int)piVar25 + 0x12);
      }
      else {
        local_74 = piVar25 + 0x3f0;
        local_68 = piVar25 + 0x29c;
        uVar16 = (uint)*(byte *)((int)piVar25 + 0x12);
        local_50 = 0;
        local_48 = (undefined2 *)((int)piVar25 + 0x86e);
        local_4c = piVar25;
        do {
          if (uVar16 != 0) {
            local_78 = local_48;
            local_70 = 0;
            iVar12 = local_50 * 0xaa;
            piVar8 = local_4c;
            do {
              piVar7 = local_74;
              piVar21 = &DAT_0043ba78;
              do {
                piVar7 = piVar7 + 1;
                iVar10 = *piVar7 + -1;
                if (iVar10 < 0) {
                  *piVar7 = 0x9f;
                  piVar13 = local_68;
                  do {
                    piVar18 = piVar13 + 1;
                    piVar13[0xa1] = *piVar18;
                    piVar13 = piVar18;
                  } while (piVar18 != local_68 + 9);
                  iVar10 = *piVar7;
                }
                else {
                  *piVar7 = iVar10;
                }
                piVar13 = piVar21 + 8;
                piVar25[iVar10 + iVar12 + 0x29d] =
                     piVar21[-7] * piVar8[0x11c] +
                     piVar21[-6] * piVar8[0x11d] +
                     piVar21[-5] * piVar8[0x11e] +
                     piVar21[-4] * piVar8[0x11f] +
                     piVar21[-3] * piVar8[0x120] +
                     piVar21[-2] * piVar8[0x121] +
                     piVar21[-1] * piVar8[0x122] + piVar8[0x123] * *piVar21 >> 0xf;
                piVar21 = piVar13;
              } while (piVar13 != (int *)&DAT_0043bc78);
              iVar10 = 0;
              puVar24 = &UNK_0043bc5c;
              puVar9 = &UNK_0043bcfc;
              puStack_88 = local_78;
              piStack_8c = local_74;
              piStack_84 = local_74 + 8;
              do {
                piStack_84 = piStack_84 + 1;
                iVar11 = *piStack_84 + iVar12;
                piStack_8c = piStack_8c + 1;
                iVar17 = *piStack_8c + iVar12;
                iVar11 = piVar25[iVar17 + 0x29d] * *(int *)(&UNK_0043bcfc + iVar10 * 4) +
                         piVar25[iVar11 + 0x29e] * *(int *)(&UNK_0043bc5c + iVar10 * 4) +
                         piVar25[iVar17 + 0x29f] * *(int *)(puVar9 + 4) +
                         piVar25[iVar11 + 0x2a0] * *(int *)(puVar24 + 4) +
                         piVar25[iVar17 + 0x2a1] * *(int *)(puVar9 + 8) +
                         piVar25[iVar11 + 0x2a2] * *(int *)(puVar24 + 8) +
                         piVar25[iVar17 + 0x2a3] * *(int *)(puVar9 + 0xc) +
                         piVar25[iVar11 + 0x2a4] * *(int *)(puVar24 + 0xc) +
                         piVar25[iVar17 + 0x2a5] * *(int *)(puVar9 + 0x10) +
                         *(int *)(puVar24 + 0x10) * piVar25[iVar11 + 0x2a6] >> 0xf;
                if (iVar11 < 0x8000) {
                  if (iVar11 < -0x8000) {
                    uVar5 = 0x8000;
                  }
                  else {
                    uVar5 = (undefined2)iVar11;
                  }
                }
                else {
                  uVar5 = 0x7fff;
                }
                iVar10 = iVar10 + 5;
                puVar24 = puVar24 + 0x14;
                puVar9 = puVar9 + 0x14;
                puStack_88 = puStack_88 + 1;
                *puStack_88 = uVar5;
              } while (iVar10 != 0x28);
              uVar16 = (uint)*(byte *)((int)piVar25 + 0x12);
              local_70 = local_70 + 1;
              local_78 = local_78 + 8;
              piVar8 = piVar8 + 0x10;
            } while (local_70 < (int)uVar16);
            uVar15 = (uint)*(byte *)(piVar25 + 6);
          }
          local_74 = local_74 + 0x10;
          local_50 = local_50 + 1;
          local_68 = local_68 + 0xaa;
          local_48 = local_48 + 0x80;
          local_4c = local_4c + 8;
        } while (local_50 < (int)uVar15);
      }
      iVar12 = uVar16 << 3;
      goto LAB_002ef154;
    }
    uVar15 = (uint)*(byte *)(piVar25 + 6);
    if (param_5 < uVar15 * -10) goto LAB_002eef90;
    iVar12 = -5;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = iVar12 * (uint)*(byte *)(piVar25 + 6) * 2;
  }
LAB_002eef04:
  if (iVar4 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar6);
  }
  return;
}
