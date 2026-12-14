// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、memcpy、FUN_4206abc8，使用字符串 "internal row logic error"，并访问全局量 DAT_4206db24，根据条件分支处理。
// 名称：FUN_42063c90
// 地址：0x42063c90
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_42063c90(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  size_t __n;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;

  bVar3 = *(byte *)(param_1 + 0x29f);
  uVar2 = (uint)bVar3;
  uVar6 = *(uint *)(param_1 + 0x248);
  if (uVar2 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal row logic error");
  }
  pbVar7 = (byte *)(*(int *)(param_1 + 0x26c) + 1);
  if (*(uint *)(param_1 + 0x278) != 0) {
    if (uVar2 < 8) {
      uVar12 = uVar6 * uVar2 + 7 >> 3;
    }
    else {
      uVar12 = uVar6 * (bVar3 >> 3);
    }
    if (*(uint *)(param_1 + 0x278) != uVar12) {
                    /* WARNING: Subroutine does not return */
      png_error(param_1,"internal row size calculation error");
    }
  }
  if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
    png_error(param_1,"internal row width error");
  }
  uVar14 = uVar6 * uVar2;
  uVar12 = uVar14 & 7;
  if (uVar12 == 0) {
    bVar9 = 0;
    bVar11 = 0;
    pbVar13 = (byte *)0x0;
  }
  else {
    if (uVar2 < 8) {
      uVar10 = uVar14 + 7 >> 3;
    }
    else {
      uVar10 = uVar6 * (bVar3 >> 3);
    }
    if ((*(uint *)(param_1 + 0x1c4) & 0x10000) == 0) {
      bVar11 = (byte)(0xff >> uVar12);
    }
    else {
      bVar11 = (byte)(0xff << uVar12);
    }
    pbVar13 = param_2 + (uVar10 - 1);
    bVar9 = param_2[uVar10 - 1];
  }
  if (*(char *)(param_1 + 0x294) != '\0') {
    bVar1 = *(byte *)(param_1 + 0x295);
    uVar12 = (uint)bVar1;
    uVar10 = *(uint *)(param_1 + 0x1c4);
    if ((((uint)(uVar12 < 6) & uVar10 >> 1) != 0) &&
       ((param_3 == 0 || ((param_3 == 1 && ((bVar1 & 1) != 0)))))) {
      uVar14 = (uVar12 & 1) << (3 - (uVar12 + 1 >> 1) & 0xff) & 7;
      if (uVar6 <= uVar14) {
        return;
      }
      if (7 < uVar2) {
        if ((bVar3 & 7) != 0) {
                    /* WARNING: Subroutine does not return */
          png_error(param_1,"invalid user transform pixel depth");
        }
        uVar10 = (uint)(bVar3 >> 3);
        iVar4 = uVar10 * uVar14;
        param_2 = param_2 + iVar4;
        pbVar7 = pbVar7 + iVar4;
        uVar2 = uVar10 * uVar6 - iVar4;
        uVar6 = uVar10;
        if ((param_3 != 0) && (uVar6 = uVar10 << (6 - uVar12 >> 1 & 0xff), uVar2 <= uVar6)) {
          uVar6 = uVar2;
        }
        uVar10 = uVar10 << (7 - uVar12 >> 1 & 0xff);
        if (uVar6 == 2) {
          do {
            *param_2 = *pbVar7;
            param_2[1] = pbVar7[1];
            if (uVar2 <= uVar10) {
              return;
            }
            uVar2 = uVar2 - uVar10;
            pbVar7 = pbVar7 + uVar10;
            param_2 = param_2 + uVar10;
          } while (1 < uVar2);
          *param_2 = *pbVar7;
          return;
        }
        if (uVar6 == 3) {
          *param_2 = *pbVar7;
          param_2[1] = pbVar7[1];
          param_2[2] = pbVar7[2];
          for (; uVar10 < uVar2; uVar2 = uVar2 - uVar10) {
            pbVar7 = pbVar7 + uVar10;
            param_2 = param_2 + uVar10;
            *param_2 = *pbVar7;
            param_2[1] = pbVar7[1];
            param_2[2] = pbVar7[2];
          }
          return;
        }
        if (uVar6 == 1) {
          *param_2 = *pbVar7;
          if (uVar2 <= uVar10) {
            return;
          }
          uVar6 = uVar10;
          do {
            uVar2 = uVar2 - uVar10;
            param_2[uVar6] = pbVar7[uVar6];
            uVar6 = uVar6 + uVar10;
          } while (uVar10 < uVar2);
          return;
        }
        if (((0xf < uVar6) || ((int)(((uint)param_2 | (uint)pbVar7) << 0x1f) < 0)) ||
           ((int)((uVar6 | uVar10) << 0x1f) < 0)) {
          while (memcpy(param_2,pbVar7,uVar6), uVar10 < uVar2) {
            uVar2 = uVar2 - uVar10;
            pbVar7 = pbVar7 + uVar10;
            param_2 = param_2 + uVar10;
            if (uVar2 <= uVar6) {
              uVar6 = uVar2;
            }
          }
          return;
        }
        if ((((uint)param_2 | (uint)pbVar7 | uVar6 | uVar10) & 3) == 0) {
          uVar12 = uVar10 - uVar6 & 0xfffffffc;
          while( true ) {
            pbVar13 = param_2;
            do {
              pbVar8 = pbVar7 + 4;
              pbVar5 = pbVar13 + 4;
              *(undefined4 *)pbVar13 = *(undefined4 *)pbVar7;
              pbVar13 = pbVar5;
              pbVar7 = pbVar8;
            } while (param_2 + (uVar6 - (int)pbVar5) != (byte *)0x0);
            if (uVar2 <= uVar10) break;
            uVar2 = uVar2 - uVar10;
            param_2 = pbVar5 + uVar12;
            pbVar7 = pbVar8 + uVar12;
            if (uVar2 < uVar6) {
              param_2 = param_2 + -1;
              pbVar13 = pbVar7;
              do {
                pbVar5 = pbVar13 + 1;
                param_2 = param_2 + 1;
                *param_2 = *pbVar13;
                pbVar13 = pbVar5;
              } while (pbVar7 + uVar2 != pbVar5);
              return;
            }
          }
          return;
        }
        uVar12 = uVar10 - uVar6 & 0xfffffffe;
        while( true ) {
          pbVar13 = param_2;
          do {
            pbVar8 = pbVar7 + 2;
            pbVar5 = pbVar13 + 2;
            *(undefined2 *)pbVar13 = *(undefined2 *)pbVar7;
            pbVar13 = pbVar5;
            pbVar7 = pbVar8;
          } while (param_2 + (uVar6 - (int)pbVar5) != (byte *)0x0);
          if (uVar2 <= uVar10) break;
          uVar2 = uVar2 - uVar10;
          param_2 = pbVar5 + uVar12;
          pbVar7 = pbVar8 + uVar12;
          if (uVar2 < uVar6) {
            param_2 = param_2 + -1;
            pbVar13 = pbVar7;
            do {
              pbVar5 = pbVar13 + 1;
              param_2 = param_2 + 1;
              *param_2 = *pbVar13;
              pbVar13 = pbVar5;
            } while (pbVar7 + uVar2 != pbVar5);
            return;
          }
        }
        return;
      }
      uVar14 = FUN_4206abc8(8);
      if ((uVar10 & 0x10000) == 0) {
        if (param_3 == 0) {
          iVar4 = 0;
          if (uVar2 != 1) {
            if (uVar2 == 2) {
              iVar4 = 1;
            }
            else {
              iVar4 = 2;
            }
          }
          uVar2 = *(uint *)(&DAT_4206db24 + (iVar4 * 6 + uVar12) * 4);
        }
        else {
          iVar4 = 0;
          if (uVar2 != 1) {
            if (uVar2 == 2) {
              iVar4 = 1;
            }
            else {
              iVar4 = 2;
            }
          }
          uVar2 = *(uint *)(&DAT_4206da94 + (iVar4 * 3 + (uint)(bVar1 >> 1) + 9) * 4);
        }
      }
      else if (param_3 == 0) {
        iVar4 = 0;
        if (uVar2 != 1) {
          if (uVar2 == 2) {
            iVar4 = 1;
          }
          else {
            iVar4 = 2;
          }
        }
        uVar2 = *(uint *)(&DAT_4206dadc + (iVar4 * 6 + uVar12) * 4);
      }
      else {
        if (uVar2 == 1) {
          iVar4 = 0;
        }
        else if (uVar2 == 2) {
          iVar4 = 1;
        }
        else {
          iVar4 = 2;
        }
        uVar2 = *(uint *)(&DAT_4206da94 + (iVar4 * 3 + (uint)(bVar1 >> 1)) * 4);
      }
      while( true ) {
        if ((uVar2 & 0xff) != 0) {
          if ((uVar2 & 0xff) == 0xff) {
            bVar3 = *pbVar7;
          }
          else {
            bVar3 = *param_2 ^ (byte)uVar2 & (*param_2 ^ *pbVar7);
          }
          *param_2 = bVar3;
        }
        if (uVar6 <= uVar14) break;
        uVar6 = uVar6 - uVar14;
        param_2 = param_2 + 1;
        pbVar7 = pbVar7 + 1;
        uVar2 = uVar2 >> 8 | uVar2 << 0x18;
      }
      goto LAB_42063d2e;
    }
  }
  if (uVar2 < 8) {
    __n = uVar14 + 7 >> 3;
  }
  else {
    __n = uVar6 * (bVar3 >> 3);
  }
  memcpy(param_2,pbVar7,__n);
LAB_42063d2e:
  if (pbVar13 != (byte *)0x0) {
    *pbVar13 = *pbVar13 ^ (bVar9 ^ *pbVar13) & bVar11;
  }
  return;
}
