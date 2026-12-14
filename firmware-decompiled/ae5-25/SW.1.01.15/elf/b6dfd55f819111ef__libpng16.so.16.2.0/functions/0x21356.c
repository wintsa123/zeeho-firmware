// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 png_error、memcpy、FUN_00027150，使用字符串 "internal row logic error"，并访问全局量 LAB_00021376，根据条件分支处理。
// 名称：FUN_00021356
// 地址：0x21356
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

void FUN_00021356(int param_1,byte *param_2,int param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  void *pvVar3;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  size_t __n;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  uint uVar15;
  byte *pbVar16;

  bVar1 = *(byte *)(param_1 + 0x2a7);
  uVar12 = (uint)bVar1;
  uVar7 = *(uint *)(param_1 + 0x248);
  pbVar16 = (byte *)(*(int *)(param_1 + 0x26c) + 1);
  if (uVar12 == 0) {
    pcVar4 = "internal row logic error";
LAB_00021376:
                    /* WARNING: Subroutine does not return */
    png_error(param_1,pcVar4,uVar7,param_4,param_1,param_2,param_3);
  }
  uVar5 = uVar7 * uVar12;
  if (*(byte **)(param_1 + 0x280) != (byte *)0x0) {
    if (uVar12 < 8) {
      param_4 = (byte *)(uVar5 + 7 >> 3);
    }
    else {
      param_4 = (byte *)(uVar7 * (bVar1 >> 3));
    }
    if (*(byte **)(param_1 + 0x280) != param_4) {
      pcVar4 = "internal row size calculation error";
      goto LAB_00021376;
    }
  }
  if (uVar7 == 0) {
    pcVar4 = "internal row width error";
    goto LAB_00021376;
  }
  uVar15 = uVar5 & 7;
  if (uVar15 == 0) {
    pbVar9 = (byte *)0x0;
    bVar11 = 0;
    bVar14 = 0;
  }
  else {
    if (uVar12 < 8) {
      uVar8 = uVar5 + 7 >> 3;
    }
    else {
      uVar8 = uVar7 * (bVar1 >> 3);
    }
    pbVar9 = param_2 + (uVar8 - 1);
    bVar11 = param_2[uVar8 - 1];
    if ((*(uint *)(param_1 + 0x1c4) & 0x10000) == 0) {
      bVar14 = (byte)(0xff >> uVar15);
    }
    else {
      bVar14 = (byte)(0xff << uVar15);
    }
  }
  if ((*(char *)(param_1 + 0x29c) != '\0') &&
     (param_4 = *(byte **)(param_1 + 0x1c4), (int)param_4 << 0x1e < 0)) {
    bVar2 = *(byte *)(param_1 + 0x29d);
    uVar15 = (uint)bVar2;
    if ((uVar15 < 6) && ((param_3 == 0 || ((param_3 == 1 && ((bVar2 & 1) != 0)))))) {
      uVar5 = (uVar15 & 1) << (3 - (uVar15 + 1 >> 1) & 0xff) & 7;
      if (uVar7 <= uVar5) {
        return;
      }
      if (7 < uVar12) {
        if ((bVar1 & 7) == 0) {
          uVar12 = (uint)(bVar1 >> 3);
          iVar13 = uVar12 * uVar5;
          param_2 = param_2 + iVar13;
          uVar7 = uVar12 * uVar7 - iVar13;
          pbVar16 = pbVar16 + iVar13;
          if (param_3 == 0) {
            uVar5 = uVar12;
          }
          else {
            uVar5 = uVar12 << (6 - uVar15 >> 1 & 0xff);
            if (uVar7 <= uVar5) {
              uVar5 = uVar7;
            }
          }
          uVar12 = uVar12 << (7 - uVar15 >> 1 & 0xff);
          if (uVar5 == 2) {
            do {
              *param_2 = *pbVar16;
              param_2[1] = pbVar16[1];
              if (uVar7 <= uVar12) {
                return;
              }
              uVar7 = uVar7 - uVar12;
              pbVar16 = pbVar16 + uVar12;
              param_2 = param_2 + uVar12;
            } while (1 < uVar7);
            *param_2 = *pbVar16;
            return;
          }
          if (uVar5 == 3) {
            while( true ) {
              *param_2 = *pbVar16;
              param_2[1] = pbVar16[1];
              param_2[2] = pbVar16[2];
              if (uVar7 <= uVar12) break;
              pbVar16 = pbVar16 + uVar12;
              param_2 = param_2 + uVar12;
              uVar7 = uVar7 - uVar12;
            }
            return;
          }
          if (uVar5 == 1) {
            iVar13 = 0;
            while( true ) {
              param_2[iVar13] = pbVar16[iVar13];
              iVar13 = iVar13 + uVar12;
              if (uVar7 <= uVar12) break;
              uVar7 = uVar7 - uVar12;
            }
            return;
          }
          if ((0xf < uVar5) ||
             (uVar15 = (uint)param_2 | (uint)pbVar16 | uVar12 | uVar5, (int)(uVar15 << 0x1f) < 0)) {
            while (pvVar3 = memcpy(param_2,pbVar16,uVar5), uVar12 < uVar7) {
              uVar7 = uVar7 - uVar12;
              pbVar16 = pbVar16 + uVar12;
              param_2 = (byte *)((int)pvVar3 + uVar12);
              if (uVar7 <= uVar5) {
                uVar5 = uVar7;
              }
            }
            return;
          }
          if ((uVar15 & 3) == 0) {
            uVar15 = uVar12 - uVar5 & 0xfffffffc;
            while( true ) {
              pbVar9 = param_2;
              do {
                pbVar10 = pbVar16 + 4;
                pbVar6 = pbVar9 + 4;
                *(undefined4 *)pbVar9 = *(undefined4 *)pbVar16;
                pbVar9 = pbVar6;
                pbVar16 = pbVar10;
              } while (param_2 + (uVar5 - (int)pbVar6) != (byte *)0x0);
              if (uVar7 <= uVar12) break;
              uVar7 = uVar7 - uVar12;
              param_2 = pbVar6 + uVar15;
              pbVar16 = pbVar10 + uVar15;
              if (uVar7 < uVar5) {
                param_2 = param_2 + -1;
                pbVar9 = pbVar16;
                do {
                  pbVar6 = pbVar9 + 1;
                  param_2 = param_2 + 1;
                  *param_2 = *pbVar9;
                  pbVar9 = pbVar6;
                } while (pbVar16 + uVar7 != pbVar6);
                return;
              }
            }
            return;
          }
          uVar15 = uVar12 - uVar5 & 0xfffffffe;
          while( true ) {
            pbVar9 = param_2;
            do {
              pbVar10 = pbVar16 + 2;
              pbVar6 = pbVar9 + 2;
              *(undefined2 *)pbVar9 = *(undefined2 *)pbVar16;
              pbVar9 = pbVar6;
              pbVar16 = pbVar10;
            } while (param_2 + (uVar5 - (int)pbVar6) != (byte *)0x0);
            if (uVar7 <= uVar12) break;
            uVar7 = uVar7 - uVar12;
            param_2 = pbVar6 + uVar15;
            pbVar16 = pbVar10 + uVar15;
            if (uVar7 < uVar5) {
              param_2 = param_2 + -1;
              pbVar9 = pbVar16;
              do {
                pbVar6 = pbVar9 + 1;
                param_2 = param_2 + 1;
                *param_2 = *pbVar9;
                pbVar9 = pbVar6;
              } while (pbVar6 != pbVar16 + uVar7);
              return;
            }
          }
          return;
        }
        pcVar4 = "invalid user transform pixel depth";
        param_2 = param_4;
        goto LAB_00021376;
      }
      uVar5 = FUN_00027150(8,uVar12);
      if (((uint)param_4 & 0x10000) == 0) {
        if (param_3 != 0) {
          iVar13 = 0;
          if (uVar12 != 1) {
            if (uVar12 == 2) {
              iVar13 = 1;
            }
            else {
              iVar13 = 2;
            }
          }
          iVar13 = iVar13 * 3 + (uint)(bVar2 >> 1) + 9;
          goto LAB_0002145a;
        }
        iVar13 = 0;
        if (uVar12 != 1) {
          if (uVar12 == 2) {
            iVar13 = 1;
          }
          else {
            iVar13 = 2;
          }
        }
        uVar12 = *(uint *)(&DAT_00029d38 + (iVar13 * 6 + uVar15) * 4);
      }
      else if (param_3 == 0) {
        iVar13 = 0;
        if (uVar12 != 1) {
          if (uVar12 == 2) {
            iVar13 = 1;
          }
          else {
            iVar13 = 2;
          }
        }
        uVar12 = *(uint *)(&DAT_00029cf0 + (iVar13 * 6 + uVar15) * 4);
      }
      else {
        if (uVar12 == 1) {
          iVar13 = 0;
        }
        else if (uVar12 == 2) {
          iVar13 = 1;
        }
        else {
          iVar13 = 2;
        }
        iVar13 = iVar13 * 3 + (uint)(bVar2 >> 1);
LAB_0002145a:
        uVar12 = *(uint *)(&DAT_00029ca8 + iVar13 * 4);
      }
      while( true ) {
        if ((uVar12 & 0xff) != 0) {
          if ((uVar12 & 0xff) == 0xff) {
            *param_2 = *pbVar16;
          }
          else {
            *param_2 = (byte)uVar12 & (*pbVar16 ^ *param_2) ^ *param_2;
          }
        }
        if (uVar7 <= uVar5) break;
        uVar7 = uVar7 - uVar5;
        param_2 = param_2 + 1;
        pbVar16 = pbVar16 + 1;
        uVar12 = uVar12 >> 8 | uVar12 << 0x18;
      }
      goto LAB_00021650;
    }
  }
  if (uVar12 < 8) {
    __n = uVar5 + 7 >> 3;
  }
  else {
    __n = (bVar1 >> 3) * uVar7;
  }
  memcpy(param_2,pbVar16,__n);
LAB_00021650:
  if (pbVar9 != (byte *)0x0) {
    *pbVar9 = *pbVar9 ^ (bVar11 ^ *pbVar9) & bVar14;
  }
  return;
}
