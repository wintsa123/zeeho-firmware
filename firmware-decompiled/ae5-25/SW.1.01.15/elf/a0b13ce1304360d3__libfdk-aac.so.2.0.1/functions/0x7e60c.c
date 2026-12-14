// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00099f5c、memcpy、FUN_0009a184、FUN_0009a1c8、FUN_00099df8，操作全局量 LAB_0007e8e2、LAB_0007e63c，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007e60c
// 地址：0x7e60c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0007e60c(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  undefined *puVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint local_40;
  uint local_3c;

  if (param_1 == 0) {
    return 0;
  }
  uVar8 = (uint)*(byte *)(param_1 + 0xe);
  if (uVar8 == *(byte *)(param_1 + 0xd)) {
    if (param_2[9] == 0) goto LAB_0007e8e2;
LAB_0007e63c:
    if (param_2[1] != 0) {
      FUN_00099f5c(param_2 + 2,*param_2);
    }
  }
  else {
    memcpy((void *)(uVar8 * 0x16f + param_1 + 0x10),
           (void *)((uint)*(byte *)(param_1 + 0xd) * 0x16f + param_1 + 0x10),0x16f);
    if (param_2[9] != 0) goto LAB_0007e63c;
LAB_0007e8e2:
    FUN_0009a184(param_2 + 2,param_2[1]);
  }
  puVar10 = param_2 + 2;
  uVar9 = 0;
  *param_2 = 0;
  param_2[1] = 0;
  iVar2 = FUN_0009a1c8(puVar10);
  uVar5 = param_2[1];
  uVar4 = 1 - uVar5;
  if ((int)uVar4 < 1) {
    uVar4 = *param_2;
  }
  else {
    if (uVar4 != 0x20) {
      uVar9 = *param_2 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(puVar10);
    uVar5 = param_2[1] + 0x20;
    *param_2 = uVar4;
  }
  uVar5 = uVar5 - 1;
  param_2[1] = uVar5;
  if (((uVar4 >> (uVar5 & 0xff) | uVar9) & 1) != 0) {
    *(undefined1 *)(uVar8 * 0x16f + param_1 + 0x10) = 1;
    uVar4 = param_2[1];
    uVar5 = 1 - uVar4;
    if ((int)uVar5 < 1) {
      uVar5 = *param_2;
      uVar9 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_2 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(puVar10);
      uVar4 = param_2[1] + 0x20;
      *param_2 = uVar5;
    }
    param_2[1] = uVar4 - 1;
    uVar4 = (uVar5 >> (uVar4 - 1 & 0xff) | uVar9) & 1;
    *(char *)(uVar8 * 0x16f + param_1 + 0x11) = (char)uVar4;
    if (uVar4 != 0) {
      uVar4 = param_2[1];
      uVar5 = 3 - uVar4;
      if ((int)uVar5 < 1) {
        uVar5 = *param_2;
        bVar3 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          bVar3 = 0;
        }
        else {
          bVar3 = (byte)(*param_2 << (uVar5 & 0xff));
        }
        uVar5 = FUN_00099df8(puVar10);
        *param_2 = uVar5;
        uVar4 = param_2[1] + 0x20;
      }
      param_2[1] = uVar4 - 3;
      *(byte *)(uVar8 * 0x16f + param_1 + 0x14) = ((byte)(uVar5 >> (uVar4 - 3 & 0xff)) | bVar3) & 7;
    }
    uVar4 = param_2[1];
    uVar5 = 1 - uVar4;
    if ((int)uVar5 < 1) {
      uVar5 = *param_2;
      uVar9 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_2 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(puVar10);
      uVar4 = param_2[1] + 0x20;
      *param_2 = uVar5;
    }
    param_2[1] = uVar4 - 1;
    uVar4 = (uVar5 >> (uVar4 - 1 & 0xff) | uVar9) & 1;
    *(char *)(uVar8 * 0x16f + param_1 + 0x12) = (char)uVar4;
    if (uVar4 != 0) {
      uVar4 = param_2[1];
      uVar5 = 3 - uVar4;
      if ((int)uVar5 < 1) {
        uVar5 = *param_2;
        bVar3 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          bVar3 = 0;
        }
        else {
          bVar3 = (byte)(*param_2 << (uVar5 & 0xff));
        }
        uVar5 = FUN_00099df8(puVar10);
        *param_2 = uVar5;
        uVar4 = param_2[1] + 0x20;
      }
      param_2[1] = uVar4 - 3;
      *(byte *)(uVar8 * 0x16f + param_1 + 0x15) = ((byte)(uVar5 >> (uVar4 - 3 & 0xff)) | bVar3) & 7;
    }
    uVar4 = param_2[1];
    uVar5 = 1 - uVar4;
    if ((int)uVar5 < 1) {
      uVar5 = *param_2;
      bVar3 = 0;
    }
    else {
      if (uVar5 == 0x20) {
        bVar3 = 0;
      }
      else {
        bVar3 = (byte)(*param_2 << (uVar5 & 0xff));
      }
      uVar5 = FUN_00099df8(puVar10);
      *param_2 = uVar5;
      uVar4 = param_2[1] + 0x20;
    }
    param_2[1] = uVar4 - 1;
    *(byte *)(uVar8 * 0x16f + param_1 + 0x13) = ((byte)(uVar5 >> (uVar4 - 1 & 0xff)) | bVar3) & 1;
    uVar5 = param_2[1];
  }
  uVar4 = 1 - uVar5;
  if ((int)uVar4 < 1) {
    uVar4 = *param_2;
    uVar9 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar9 = 0;
    }
    else {
      uVar9 = *param_2 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(puVar10);
    uVar5 = param_2[1] + 0x20;
    *param_2 = uVar4;
  }
  param_2[1] = uVar5 - 1;
  uVar4 = (uVar4 >> (uVar5 - 1 & 0xff) | uVar9) & 1;
  *(char *)(uVar8 * 0x16f + param_1 + 0x19) = (char)uVar4;
  if (uVar4 == 0) {
    uVar9 = param_2[1];
    uVar5 = 2 - uVar9;
    uVar4 = 0;
    if ((int)uVar5 < 1) {
      uVar5 = *param_2;
    }
    else {
      if (uVar5 != 0x20) {
        uVar4 = *param_2 << (uVar5 & 0xff);
      }
      uVar5 = FUN_00099df8(puVar10);
      uVar9 = param_2[1] + 0x20;
      *param_2 = uVar5;
    }
    param_2[1] = uVar9 - 2;
    *(undefined *)(uVar8 * 0x16f + param_1 + 0x1a) =
         (&DAT_000c0dd8)[(uVar4 | uVar5 >> (uVar9 - 2 & 0xff)) & 3];
  }
  else {
    uVar5 = param_2[1];
    uVar4 = 2 - uVar5;
    if ((int)uVar4 < 1) {
      uVar4 = *param_2;
      uVar9 = 0;
    }
    else {
      if (uVar4 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = *param_2 << (uVar4 & 0xff);
      }
      uVar4 = FUN_00099df8(puVar10);
      uVar5 = param_2[1] + 0x20;
      *param_2 = uVar4;
    }
    param_2[1] = uVar5 - 2;
    iVar14 = uVar8 * 0x16f + param_1;
    iVar6 = ((uVar9 | uVar4 >> (uVar5 - 2 & 0xff)) & 3) + 1;
    *(char *)(iVar14 + 0x1a) = (char)iVar6;
    if (iVar6 != 0) {
      uVar4 = 1;
      do {
        uVar5 = param_2[1];
        bVar3 = 0;
        uVar9 = 5 - uVar5;
        if ((int)uVar9 < 1) {
          uVar9 = *param_2;
        }
        else {
          if (uVar9 != 0x20) {
            uVar5 = *param_2;
          }
          bVar3 = 0;
          if (uVar9 != 0x20) {
            bVar3 = (byte)(uVar5 << (uVar9 & 0xff));
          }
          uVar9 = FUN_00099df8(puVar10);
          uVar5 = param_2[1] + 0x20;
          *param_2 = uVar9;
        }
        param_2[1] = uVar5 - 5;
        *(byte *)(iVar14 + uVar4 + 0x1b) =
             (((byte)(uVar9 >> (uVar5 - 5 & 0xff)) | bVar3) & 0x1f) + 1;
        uVar4 = uVar4 + 1 & 0xff;
      } while (uVar4 <= *(byte *)(iVar14 + 0x1a));
    }
  }
  iVar6 = uVar8 * 0x16f + param_1;
  bVar3 = *(byte *)(iVar6 + 0x14);
  if ((5 < bVar3) || (5 < *(byte *)(iVar6 + 0x15))) {
    uVar8 = param_2[9];
    *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xe) * 4 + 4) = 0;
    if (uVar8 == 0) {
      FUN_0009a184(puVar10,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar10,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar6 = FUN_0009a1c8(puVar10);
    uVar4 = param_2[1];
    param_3 = param_3 - (iVar2 - iVar6);
    while (0 < param_3) {
      iVar6 = param_3;
      if (7 < param_3) {
        iVar6 = 8;
      }
      param_3 = param_3 - iVar6;
      if (0 < (int)(iVar6 - uVar4)) {
        uVar8 = FUN_00099df8(puVar10);
        uVar4 = param_2[1] + 0x20;
        *param_2 = uVar8;
      }
      uVar4 = uVar4 - iVar6;
      param_2[1] = uVar4;
    }
    uVar8 = param_2[9];
    goto joined_r0x0007eb10;
  }
  if (bVar3 < 3) {
    *(byte *)(iVar6 + 0x16) = bVar3;
  }
  else {
    *(byte *)(iVar6 + 0x16) = bVar3 - 3;
  }
  *(bool *)(iVar6 + 0x18) = bVar3 >= 3;
  bVar3 = *(byte *)(uVar8 * 0x16f + param_1 + 0x15);
  if (2 < bVar3) {
    bVar3 = bVar3 - 3;
  }
  iVar6 = param_1 + uVar8 * 0x16f;
  *(byte *)(iVar6 + 0x17) = bVar3;
  if (*(char *)(iVar6 + 0x11) == '\0') {
LAB_0007e91a:
    iVar6 = param_1 + uVar8 * 0x16f;
    if ((*(char *)(iVar6 + 0x12) != '\0') && (*(char *)(iVar6 + 0x1a) != '\0')) {
      local_3c = 0;
      local_40 = 0;
      do {
        uVar4 = param_2[1];
        uVar5 = 1 - uVar4;
        if ((int)uVar5 < 1) {
          uVar5 = *param_2;
          bVar3 = 0;
        }
        else {
          if (uVar5 == 0x20) {
            bVar3 = 0;
          }
          else {
            bVar3 = (byte)(*param_2 << (uVar5 & 0xff));
          }
          uVar5 = FUN_00099df8(puVar10);
          uVar4 = param_2[1] + 0x20;
          *param_2 = uVar5;
        }
        uVar4 = uVar4 - 1;
        param_2[1] = uVar4;
        bVar3 = ((byte)(uVar5 >> (uVar4 & 0xff)) | bVar3) & 1;
        if (bVar3 == 0) {
          puVar11 = &DAT_000c0d30;
        }
        else {
          puVar11 = &DAT_000c0d4c;
        }
        if ((&DAT_000c0b48)[*(byte *)(iVar6 + 0x17)] != '\0') {
          uVar12 = 0;
          uVar9 = 0;
          while( true ) {
            iVar14 = 0;
            do {
              uVar7 = 1 - uVar4;
              uVar13 = 0;
              if ((int)uVar7 < 1) {
                uVar5 = *param_2;
              }
              else {
                if (uVar7 != 0x20) {
                  uVar5 = *param_2;
                }
                uVar13 = 0;
                if (uVar7 != 0x20) {
                  uVar13 = uVar5 << (uVar7 & 0xff);
                }
                uVar5 = FUN_00099df8(puVar10);
                uVar4 = param_2[1] + 0x20;
                *param_2 = uVar5;
              }
              uVar4 = uVar4 - 1;
              iVar1 = iVar14 * 2;
              param_2[1] = uVar4;
              uVar5 = (uVar5 >> (uVar4 & 0xff) | uVar13) & 1;
              iVar14 = (int)(char)puVar11[uVar5 + iVar1];
            } while (-1 < iVar14);
            uVar12 = uVar12 + 1;
            *(char *)(uVar9 + param_1 + local_40 * 0x22 + uVar8 * 0x16f + 0xd5) =
                 puVar11[uVar5 + iVar1] + '@';
            uVar9 = uVar12 & 0xff;
            if ((byte)(&DAT_000c0b48)[*(byte *)(iVar6 + 0x17)] <= uVar9) break;
            uVar4 = param_2[1];
          }
        }
        local_3c = local_3c + 1;
        *(byte *)(local_40 + iVar6 + 0x26) = bVar3;
        local_40 = local_3c & 0xff;
      } while (local_40 < *(byte *)(iVar6 + 0x1a));
    }
  }
  else if (*(char *)(iVar6 + 0x1a) != '\0') {
    local_3c = 0;
    local_40 = 0;
    do {
      uVar4 = param_2[1];
      uVar5 = 1 - uVar4;
      if ((int)uVar5 < 1) {
        uVar5 = *param_2;
        bVar3 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          bVar3 = 0;
        }
        else {
          bVar3 = (byte)(*param_2 << (uVar5 & 0xff));
        }
        uVar5 = FUN_00099df8(puVar10);
        uVar4 = param_2[1] + 0x20;
        *param_2 = uVar5;
      }
      uVar4 = uVar4 - 1;
      param_2[1] = uVar4;
      bVar3 = ((byte)(uVar5 >> (uVar4 & 0xff)) | bVar3) & 1;
      if (bVar3 == 0) {
        if (*(char *)(iVar6 + 0x18) == '\0') {
          puVar11 = &DAT_000c0d68;
        }
        else {
          puVar11 = &DAT_000c0c40;
        }
      }
      else if (*(char *)(iVar6 + 0x18) == '\0') {
        puVar11 = &DAT_000c0da0;
      }
      else {
        puVar11 = &DAT_000c0cb8;
      }
      if ((&DAT_000c0b4c)[*(byte *)(iVar6 + 0x16)] != '\0') {
        uVar12 = 0;
        uVar9 = 0;
        while( true ) {
          iVar14 = 0;
          do {
            uVar7 = 1 - uVar4;
            uVar13 = 0;
            if ((int)uVar7 < 1) {
              uVar5 = *param_2;
            }
            else {
              if (uVar7 != 0x20) {
                uVar5 = *param_2;
              }
              uVar13 = 0;
              if (uVar7 != 0x20) {
                uVar13 = uVar5 << (uVar7 & 0xff);
              }
              uVar5 = FUN_00099df8(puVar10);
              uVar4 = param_2[1] + 0x20;
              *param_2 = uVar5;
            }
            uVar4 = uVar4 - 1;
            iVar1 = iVar14 * 2;
            param_2[1] = uVar4;
            uVar5 = (uVar5 >> (uVar4 & 0xff) | uVar13) & 1;
            iVar14 = (int)(char)puVar11[uVar5 + iVar1];
          } while (-1 < iVar14);
          uVar12 = uVar12 + 1;
          *(char *)(uVar9 + param_1 + local_40 * 0x22 + uVar8 * 0x16f + 0x2b) =
               puVar11[uVar5 + iVar1] + '@';
          uVar9 = uVar12 & 0xff;
          if ((byte)(&DAT_000c0b4c)[*(byte *)(iVar6 + 0x16)] <= uVar9) break;
          uVar4 = param_2[1];
        }
      }
      local_3c = local_3c + 1;
      *(byte *)(local_40 + iVar6 + 0x21) = bVar3;
      local_40 = local_3c & 0xff;
    } while (local_40 < *(byte *)(iVar6 + 0x1a));
    goto LAB_0007e91a;
  }
  uVar4 = param_2[1];
  if (*(char *)(uVar8 * 0x16f + param_1 + 0x13) != '\0') {
    uVar8 = 4 - uVar4;
    if ((int)uVar8 < 1) {
      uVar8 = *param_2;
      uVar5 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = *param_2 << (uVar8 & 0xff);
      }
      uVar8 = FUN_00099df8(puVar10);
      uVar4 = param_2[1] + 0x20;
      *param_2 = uVar8;
    }
    uVar4 = uVar4 - 4;
    param_2[1] = uVar4;
    uVar5 = (uVar8 >> (uVar4 & 0xff) | uVar5) & 0xf;
    if (uVar5 == 0xf) {
      uVar5 = 8 - uVar4;
      if ((int)uVar5 < 1) {
        uVar5 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar5 = 0;
        }
        else {
          uVar5 = uVar8 << (uVar5 & 0xff);
        }
        uVar8 = FUN_00099df8(puVar10);
        uVar4 = param_2[1] + 0x20;
        *param_2 = uVar8;
      }
      uVar4 = uVar4 - 8;
      param_2[1] = uVar4;
      uVar5 = ((uVar8 >> (uVar4 & 0xff) | uVar5) & 0xff) + 0xf;
    }
    while (uVar5 != 0) {
      uVar5 = uVar5 - 1;
      if (0 < (int)(8 - uVar4)) {
        uVar8 = FUN_00099df8(puVar10);
        uVar4 = param_2[1] + 0x20;
        *param_2 = uVar8;
      }
      uVar4 = uVar4 - 8;
      param_2[1] = uVar4;
    }
  }
  uVar8 = param_2[9];
  *(undefined4 *)(param_1 + (uint)*(byte *)(param_1 + 0xe) * 4 + 4) = 1;
joined_r0x0007eb10:
  if (uVar8 == 0) {
    FUN_0009a184(puVar10);
  }
  else if (uVar4 != 0) {
    FUN_00099f5c(puVar10,*param_2,uVar4);
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar6 = FUN_0009a1c8(puVar10);
  return iVar2 - iVar6;
}
