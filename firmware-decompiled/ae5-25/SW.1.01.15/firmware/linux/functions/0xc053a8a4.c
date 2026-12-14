// 功能：从 iov_iter 读取数据到内核缓冲区并同时累加校验和：用户段用 csum_partial_copy_from_user，内核/pipe 段用 mmiocpy 或 csum_partial_copy_nocheck，返回复制的字节数并写出校验和。
// 名称：csum_and_copy_from_iter
// 地址：0xc053a8a4
// 组件：Linux
// 反编译器：Ghidra 12.2

uint csum_and_copy_from_iter(int param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  uint uVar14;
  uint *apuStack_58 [2];
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  int *piStack_44;
  uint *puStack_40;
  uint uStack_3c;
  uint *puStack_38;
  uint uStack_34;
  uint auStack_2c [2];

  auStack_2c[0] = *param_4;
  uStack_50 = *param_3;
  if ((auStack_2c[0] & 8) != 0) {
    warn_slowpath_null("lib/iov_iter.c",0x435);
    return 0;
  }
  uVar2 = param_4[2];
  if (uVar2 <= param_2) {
    param_2 = uVar2;
  }
  if (uVar2 != 0) {
    uVar9 = param_4[1];
    if ((auStack_2c[0] & 4) == 0) {
      auStack_2c[0] = auStack_2c[0] & 2;
      puVar12 = (uint *)param_4[3];
      if (auStack_2c[0] == 0) {
        uVar2 = puVar12[1] - uVar9;
        if (param_2 <= puVar12[1] - uVar9) {
          uVar2 = param_2;
        }
        piStack_44 = (int *)uVar9;
        uVar7 = param_2;
        if (uVar2 == 0) {
          uVar3 = 1;
          uStack_4c = param_1;
        }
        else {
          uStack_4c = param_1 + uVar2;
          uVar3 = *puVar12 + uVar9;
          uVar11 = *(uint *)(((uint)apuStack_58 & 0xffffe000) + 8);
          if (!CARRY4(uVar3,uVar2) && uVar3 + uVar2 <= uVar11) {
            uVar11 = 0;
          }
          if (uVar11 == 0) {
            apuStack_58[0] = auStack_2c;
            uVar11 = csum_partial_copy_from_user(uVar3,param_1,uVar2,0);
            if (auStack_2c[0] == 0) {
              uVar3 = 1;
              uStack_50 = (uint)CARRY4(uStack_50,uVar11) + uStack_50 + uVar11;
              piStack_44 = (int *)(uVar9 + uVar2);
              uVar7 = param_2 - uVar2;
            }
            else {
              uVar3 = 0;
              uVar2 = 0;
            }
          }
          else {
            uVar3 = 0;
            uVar2 = 0;
          }
        }
        if (uVar7 == 0) {
          uVar3 = 0;
        }
        if (uVar3 != 0) {
          uStack_48 = (uint)apuStack_58 & 0xffffe000;
          uVar9 = uStack_4c;
          while( true ) {
            do {
              puVar1 = puVar12 + 3;
              puVar12 = puVar12 + 2;
              piStack_44 = (int *)*puVar1;
              if (uVar7 <= *puVar1) {
                piStack_44 = (int *)uVar7;
              }
            } while (piStack_44 == (int *)0x0);
            uVar11 = *puVar12;
            iVar10 = uVar9 + (int)piStack_44;
            uStack_4c = *(uint *)(uStack_48 + 8);
            auStack_2c[0] = 0;
            if (!CARRY4(uVar11,(uint)piStack_44) && uVar11 + (int)piStack_44 <= uStack_4c) {
              uStack_4c = 0;
            }
            if (uStack_4c == 0) {
              apuStack_58[0] = auStack_2c;
              uVar9 = csum_partial_copy_from_user(uVar11,uVar9);
              if (auStack_2c[0] == 0) {
                if ((uVar2 & 1) != 0) {
                  uVar9 = uVar9 >> 8 | uVar9 << 0x18;
                }
                uVar2 = uVar2 + (int)piStack_44;
                uVar7 = uVar7 - (int)piStack_44;
                uStack_50 = (uint)CARRY4(uStack_50,uVar9) + uStack_50 + uVar9;
                uStack_4c = uVar3;
              }
              else {
                piStack_44 = (int *)uStack_4c;
              }
            }
            else {
              piStack_44 = (int *)0x0;
              uStack_4c = 0;
            }
            if (uVar7 == 0) {
              uStack_4c = 0;
            }
            else {
              uStack_4c = uStack_4c & 1;
            }
            if (uStack_4c == 0) break;
            uVar9 = iVar10;
          }
        }
        uVar9 = puVar12[1];
        param_2 = param_2 - uVar7;
        uVar2 = param_4[2];
        uVar7 = param_4[3];
        if ((int *)uVar9 == piStack_44) {
          puVar12 = puVar12 + 2;
        }
        param_4[3] = (uint)puVar12;
        if ((int *)uVar9 == piStack_44) {
          piStack_44 = (int *)0x0;
        }
        param_4[4] = param_4[4] - ((int)((int)puVar12 - uVar7) >> 3);
        uVar9 = (uint)piStack_44;
      }
      else {
        uVar2 = puVar12[1] - uVar9;
        if (param_2 <= puVar12[1] - uVar9) {
          uVar2 = param_2;
        }
        if (uVar2 == 0) {
          uVar7 = param_2;
        }
        else {
          uVar7 = csum_partial_copy_nocheck(*puVar12 + uVar9,param_1,uVar2);
          uVar9 = uVar9 + uVar2;
          uStack_50 = (uint)CARRY4(uStack_50,uVar7) + uStack_50 + uVar7;
          param_1 = param_1 + uVar2;
          uVar7 = param_2 - uVar2;
        }
        if (uVar7 != 0) {
          while( true ) {
            do {
              puVar1 = puVar12 + 3;
              puVar12 = puVar12 + 2;
              uVar9 = *puVar1;
              if (uVar7 <= *puVar1) {
                uVar9 = uVar7;
              }
            } while (uVar9 == 0);
            uVar3 = csum_partial_copy_nocheck(*puVar12,param_1,uVar9,0);
            uVar11 = uVar2 & 1;
            uVar2 = uVar2 + uVar9;
            if (uVar11 != 0) {
              uVar3 = uVar3 >> 8 | uVar3 << 0x18;
            }
            uVar7 = uVar7 - uVar9;
            uStack_50 = uStack_50 + uVar3 + (uint)CARRY4(uStack_50,uVar3);
            if (uVar7 == 0) break;
            param_1 = param_1 + uVar9;
          }
        }
        uVar3 = puVar12[1];
        uVar2 = param_4[2];
        uVar7 = param_4[3];
        if (uVar3 == uVar9) {
          puVar12 = puVar12 + 2;
        }
        param_4[3] = (uint)puVar12;
        if (uVar3 == uVar9) {
          uVar9 = 0;
        }
        param_4[4] = param_4[4] - ((int)((int)puVar12 - uVar7) >> 3);
      }
    }
    else {
      uStack_4c = param_4[3];
      uStack_3c = uStack_4c;
      if (param_2 != 0) {
        uVar7 = (uint)apuStack_58 & 0xffffe000;
        piStack_44 = (int *)&DAT_c08424f8;
        puStack_40 = &DAT_c0803a80;
        iVar10 = 0;
        uStack_48 = 0;
        uVar2 = param_2;
        puStack_38 = param_3;
        do {
          do {
            iVar6 = uStack_4c + iVar10 * 0xc;
            uVar3 = *(int *)(iVar6 + 4) - uVar9;
            if (uVar2 <= uVar3) {
              uVar3 = uVar2;
            }
          } while (uVar3 == 0);
          iVar6 = *(int *)(iVar6 + 8);
          iVar4 = *(int *)(uStack_4c + iVar10 * 0xc);
          *(int *)(*(int *)(uVar7 + 0xc) + 0x468) = *(int *)(*(int *)(uVar7 + 0xc) + 0x468) + 1;
          uStack_4c = *puStack_40;
          iVar13 = param_1 + uVar3;
          uVar11 = csum_partial_copy_nocheck
                             (iVar6 + uVar9 +
                              (uStack_4c + (iVar4 - *piStack_44 >> 5)) * 0x1000 + 0x7f000000,param_1
                              ,uVar3,0);
          *(int *)(*(int *)(uVar7 + 0xc) + 0x468) = *(int *)(*(int *)(uVar7 + 0xc) + 0x468) + -1;
          if (*(int *)(*(int *)(uVar7 + 0xc) + 0x468) < 0) {
            uStack_4c = uVar11;
            warn_slowpath_null("include/linux/uaccess.h",0x12);
            uVar11 = uStack_4c;
          }
          if ((int)(uStack_48 << 0x1f) < 0) {
            uVar11 = uVar11 >> 8 | uVar11 << 0x18;
          }
          uStack_48 = uStack_48 + uVar3;
          uStack_50 = (uint)CARRY4(uStack_50,uVar11) + uStack_50 + uVar11;
          uVar8 = param_4[3];
          uVar11 = uVar8;
          if ((uVar2 < uVar3) && (DAT_c08347d4 == '\0')) {
            DAT_c08347d4 = '\x01';
            uStack_34 = uVar8;
            warn_slowpath_fmt("include/linux/bvec.h",0x49,
                              "Attempted to advance past end of bvec iter\n");
            uVar11 = param_4[3];
            uVar8 = uStack_34;
          }
          do {
            uStack_4c = uVar11;
            iVar6 = iVar10 * 0xc;
            uVar11 = uVar2;
            if (uVar3 <= uVar2) {
              uVar11 = uVar3;
            }
            uVar5 = *(uint *)(uVar8 + iVar6 + 4);
            uVar14 = uVar5 - uVar9;
            if (uVar14 <= uVar11) {
              uVar11 = uVar14;
            }
            uVar9 = uVar9 + uVar11;
            uVar3 = uVar3 - uVar11;
            uVar2 = uVar2 - uVar11;
            if (uVar5 == uVar9) {
              iVar10 = iVar10 + 1;
              iVar6 = iVar6 + 0xc;
              uVar9 = 0;
            }
            uVar11 = uStack_4c;
          } while (uVar3 != 0);
          param_1 = iVar13;
        } while (uVar2 != 0);
        uStack_4c = uStack_4c + iVar6;
        uVar2 = param_4[2];
        param_3 = puStack_38;
      }
      param_4[3] = uStack_4c;
      param_4[4] = param_4[4] + ((int)(uStack_4c - uStack_3c) >> 2) * 0x55555555;
    }
    param_4[1] = uVar9;
    param_4[2] = uVar2 - param_2;
  }
  *param_3 = uStack_50;
  return param_2;
}
