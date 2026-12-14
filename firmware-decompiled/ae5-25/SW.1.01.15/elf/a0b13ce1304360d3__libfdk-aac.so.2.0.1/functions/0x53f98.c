// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memcpy、FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00099df8，操作全局量 LAB_00054512、LAB_0005452a，根据条件分支处理，包含循环遍历。
// 名称：FUN_00053f98
// 地址：0x53f98
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00053f98(byte *param_1,int param_2,uint *param_3,int param_4)

{
  short sVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  void *__src;
  uint uVar5;
  undefined4 uVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  uint *puVar10;
  ushort uVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  undefined8 uVar18;
  byte local_250;
  byte local_24f;
  byte local_24e;
  byte local_24d;
  byte local_24c;
  byte local_24b;
  byte local_24a;
  byte local_249;
  byte local_248;
  byte local_247;
  byte local_246;
  ushort local_244;
  ushort local_242;
  byte local_240;
  char local_23f;
  int local_23c [16];
  undefined1 auStack_1fc [461];
  char local_2f;

  __src = (void *)(param_2 + 0x694);
  memcpy(auStack_1fc,__src,0x1d1);
  if (param_3[9] == 0) {
    FUN_0009a184(param_3 + 2,param_3[1]);
  }
  else if (param_3[1] != 0) {
    FUN_00099f5c(param_3 + 2,*param_3);
  }
  puVar10 = param_3 + 2;
  bVar9 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  iVar3 = FUN_0009a1c8(puVar10);
  iVar3 = iVar3 + 0xc;
  if (iVar3 < 0x38) {
    return 0x101;
  }
  uVar5 = param_3[1];
  uVar8 = 1 - uVar5;
  if ((int)uVar8 < 1) {
    uVar8 = *param_3;
  }
  else {
    bVar9 = 0;
    if (uVar8 != 0x20) {
      bVar9 = (byte)(*param_3 << (uVar8 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 1;
  param_3[1] = uVar5;
  uVar15 = 2 - uVar5;
  uVar16 = uVar15;
  if ((int)uVar15 < 1) {
    uVar16 = 0;
  }
  local_250 = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 1;
  if (0 < (int)uVar15) {
    if (uVar16 == 0x20) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar8 << (uVar16 & 0xff);
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 2;
  param_3[1] = uVar5;
  uVar15 = 1 - uVar5;
  local_24f = ((byte)(uVar8 >> (uVar5 & 0xff)) | (byte)uVar16) & 3;
  if ((int)uVar15 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar15 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar15 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 1;
  param_3[1] = uVar5;
  uVar16 = 2 - uVar5;
  local_24e = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 1;
  if ((int)uVar16 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 2;
  param_3[1] = uVar5;
  uVar16 = 4 - uVar5;
  local_24d = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 3;
  if ((int)uVar16 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 4;
  uVar16 = 1 - uVar5;
  local_24c = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 0xf;
  param_3[1] = uVar5;
  if ((int)uVar16 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 1;
  param_3[1] = uVar5;
  uVar16 = 3 - uVar5;
  local_24b = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 1;
  if ((int)uVar16 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 3;
  uVar15 = 1 - uVar5;
  local_24a = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 7;
  uVar16 = uVar15;
  if ((int)uVar15 < 1) {
    uVar16 = 0;
  }
  param_3[1] = uVar5;
  if (0 < (int)uVar15) {
    if (uVar16 == 0x20) {
      uVar16 = 0;
    }
    else {
      uVar16 = uVar8 << (uVar16 & 0xff);
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 1;
  param_3[1] = uVar5;
  uVar15 = 1 - uVar5;
  local_249 = ((byte)(uVar8 >> (uVar5 & 0xff)) | (byte)uVar16) & 1;
  if ((int)uVar15 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar15 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar15 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 1;
  param_3[1] = uVar5;
  uVar16 = 1 - uVar5;
  local_248 = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 1;
  if ((int)uVar16 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 1;
  param_3[1] = uVar5;
  uVar16 = 1 - uVar5;
  local_247 = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 1;
  if ((int)uVar16 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 1;
  param_3[1] = uVar5;
  uVar16 = 0xd - uVar5;
  local_246 = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 1;
  if ((int)uVar16 < 1) {
    uVar11 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = (ushort)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 0xd;
  param_3[1] = uVar5;
  uVar16 = 0xb - uVar5;
  local_244 = ((ushort)(uVar8 >> (uVar5 & 0xff)) | uVar11) & 0x1fff;
  if ((int)uVar16 < 1) {
    uVar11 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      uVar11 = 0;
    }
    else {
      uVar11 = (ushort)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  uVar5 = uVar5 - 0xb;
  param_3[1] = uVar5;
  uVar16 = 2 - uVar5;
  local_242 = ((ushort)(uVar8 >> (uVar5 & 0xff)) | uVar11) & 0x7ff;
  if ((int)uVar16 < 1) {
    bVar9 = 0;
  }
  else {
    if (uVar16 == 0x20) {
      bVar9 = 0;
    }
    else {
      bVar9 = (byte)(uVar8 << (uVar16 & 0xff));
    }
    uVar8 = FUN_00099df8(puVar10);
    uVar5 = param_3[1] + 0x20;
    *param_3 = uVar8;
  }
  local_23f = '\0';
  uVar5 = uVar5 - 2;
  param_3[1] = uVar5;
  local_240 = ((byte)(uVar8 >> (uVar5 & 0xff)) | bVar9) & 3;
  if (iVar3 < (int)((uint)local_244 * 8)) {
    iVar17 = 0x38;
LAB_00054512:
    uVar8 = iVar17 + uVar5;
    uVar16 = param_3[9];
    if (uVar8 < 0x20) {
      if (uVar16 == 0) {
        param_3[1] = uVar8;
        FUN_0009a184(puVar10,uVar8,0);
        *param_3 = 0;
        param_3[1] = 0;
        return 0x101;
      }
    }
    else if (uVar16 == 0) {
      FUN_0009a184(puVar10,uVar5,0);
      uVar16 = param_3[9];
      goto LAB_0005452a;
    }
    if (uVar5 != 0) {
      FUN_00099f5c(puVar10,*param_3,uVar5);
      uVar16 = param_3[9];
    }
LAB_0005452a:
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0009a184(puVar10,iVar17,uVar16 & 0xff);
    return 0x101;
  }
  if (local_24e == 0) {
    pbVar12 = param_1 + 0x14;
    FUN_0009a400(pbVar12);
    uVar5 = param_3[1];
    uVar8 = param_3[9];
    uVar16 = uVar5 + 0x38;
    if (uVar16 < 0x20) {
      if (uVar8 != 0) {
LAB_00054582:
        FUN_00099f5c(puVar10,*param_3,uVar5);
        uVar8 = param_3[9];
        goto LAB_0005458e;
      }
      param_3[1] = uVar16;
      FUN_0009a184(puVar10,uVar16);
      *param_3 = 0;
      param_3[1] = 0;
    }
    else {
      if (uVar8 == 0) {
        FUN_0009a184(puVar10);
        uVar8 = param_3[9];
      }
      else if (uVar5 != 0) goto LAB_00054582;
LAB_0005458e:
      *param_3 = 0;
      param_3[1] = 0;
      FUN_0009a184(puVar10,0x38,uVar8 & 0xff);
    }
    uVar6 = FUN_0009a48c(pbVar12,param_3,0);
    uVar5 = param_3[1];
    if (uVar5 < 0x39) {
      uVar8 = param_3[9];
      if (uVar8 == 0) {
        FUN_0009a184(puVar10);
        uVar8 = param_3[9];
      }
      else if (uVar5 != 0) goto LAB_000545ba;
LAB_000545c6:
      *param_3 = 0;
      param_3[1] = 0;
      FUN_0009a1a4(puVar10,0x38,uVar8 & 0xff);
    }
    else {
      if (param_3[9] != 0) {
LAB_000545ba:
        FUN_00099f5c(puVar10,*param_3,uVar5);
        uVar8 = param_3[9];
        goto LAB_000545c6;
      }
      param_3[1] = uVar5 - 0x38;
    }
    if (local_24e != 0) goto LAB_0005438a;
    iVar17 = 0x38;
    if (local_240 == 0) {
LAB_000545ea:
      FUN_0009a504(pbVar12,param_3,uVar6);
      if (param_3[9] == 0) {
        FUN_0009a184(puVar10,param_3[1]);
      }
      else if (param_3[1] != 0) {
        FUN_00099f5c(puVar10,*param_3);
      }
      uVar8 = 0;
      *param_3 = 0;
      param_3[1] = 0;
      iVar13 = FUN_0009a1c8(puVar10);
      uVar5 = param_3[1];
      if (iVar13 < 0x10) goto LAB_00054512;
      uVar16 = 0x10 - uVar5;
      if ((int)uVar16 < 1) {
        uVar16 = *param_3;
      }
      else {
        if (uVar16 != 0x20) {
          uVar8 = *param_3 << (uVar16 & 0xff);
        }
        uVar16 = FUN_00099df8(puVar10);
        uVar5 = param_3[1] + 0x20;
        *param_3 = uVar16;
      }
      uVar8 = uVar16 >> (uVar5 - 0x10 & 0xff) | uVar8;
      param_3[1] = uVar5 - 0x10;
      iVar17 = iVar17 + 0x10;
      *(short *)(param_1 + 0x5c) = (short)uVar8;
      if (local_240 != 0) {
        uVar5 = FUN_0009a9b4(pbVar12);
        if (uVar5 != (uVar8 & 0xffff)) {
          return 0x403;
        }
        FUN_0009a400(pbVar12);
      }
    }
    else {
      if (param_3[9] == 0) {
        FUN_0009a184(puVar10,param_3[1]);
      }
      else if (param_3[1] != 0) {
        FUN_00099f5c(puVar10,*param_3);
      }
      iVar14 = 0;
      *param_3 = 0;
      param_3[1] = 0;
      uVar18 = FUN_0009a1c8(puVar10);
      uVar5 = (uint)((ulonglong)uVar18 >> 0x20);
      uVar8 = (uint)uVar18;
      iVar13 = (uint)local_240 * 0x10;
      if ((int)uVar8 < iVar13) {
        uVar5 = param_3[1];
      }
      iVar17 = 0x38;
      if ((int)uVar8 < iVar13) goto LAB_00054512;
      if (local_240 == 0) {
        iVar17 = 0x38;
        *(ushort *)(param_1 + 0x5e) = local_244 - 9;
      }
      else {
        uVar5 = param_3[1];
        pbVar7 = param_1 + 0x5e;
        do {
          uVar15 = 0x10 - uVar5;
          uVar16 = 0;
          if ((int)uVar15 < 1) {
            uVar8 = *param_3;
          }
          else {
            if (uVar15 != 0x20) {
              uVar8 = *param_3;
            }
            uVar16 = 0;
            if (uVar15 != 0x20) {
              uVar16 = uVar8 << (uVar15 & 0xff);
            }
            uVar8 = FUN_00099df8(puVar10);
            uVar5 = param_3[1] + 0x20;
            *param_3 = uVar8;
          }
          uVar15 = (uint)local_240;
          uVar5 = uVar5 - 0x10;
          iVar17 = iVar14 * 0x10;
          iVar14 = iVar14 + 1;
          uVar16 = uVar8 >> (uVar5 & 0xff) | uVar16;
          param_3[1] = uVar5;
          uVar8 = uVar16 & 0xffff;
          iVar17 = iVar17 + 0x48;
          *(short *)pbVar7 = (short)uVar16;
          pbVar7 = pbVar7 + 2;
        } while (iVar14 < (int)uVar15);
        sVar1 = (local_244 - 9) + (ushort)local_240 * -2;
        *(short *)(param_1 + uVar15 * 2 + 0x5e) = sVar1;
        if (uVar15 != 0) {
          pbVar7 = param_1 + (uVar15 + 0x2f) * 2;
          *(short *)pbVar7 = sVar1 - *(short *)(pbVar7 + -2);
          sVar1 = *(short *)(pbVar7 + -2);
          while (pbVar2 = pbVar7 + -2, pbVar2 != param_1 + 0x5e) {
            *(short *)pbVar2 = sVar1 - *(short *)(pbVar7 + -4);
            sVar1 = *(short *)(pbVar7 + -4);
            pbVar7 = pbVar2;
          }
        }
      }
      if (local_24e == 0) goto LAB_000545ea;
    }
  }
  else {
LAB_0005438a:
    iVar17 = 0x38;
  }
  if (((local_24f != 0) || (0xc < local_24c)) || ((local_250 == 0 && (param_1[0x12] == 0)))) {
    uVar5 = param_3[1];
    uVar8 = (uint)local_244 << 3;
    if ((uint)local_244 * 8 < uVar5) {
      if (param_3[9] == 0) goto LAB_0005482a;
    }
    else {
      uVar16 = param_3[9];
      if (uVar16 == 0) {
        FUN_0009a184(puVar10);
        uVar16 = param_3[9];
        goto LAB_000546f6;
      }
      if (uVar5 == 0) goto LAB_000546f6;
    }
    FUN_00099f5c(puVar10,*param_3,uVar5);
    uVar16 = param_3[9];
    goto LAB_000546f6;
  }
  if (param_4 == 0) {
    local_23c[0] = 0;
    local_23c[1] = 1;
    local_23c[2] = 2;
    local_23c[3] = 3;
    local_23c[4] = 4;
    local_23c[5] = 5;
    local_23c[6] = 5;
    local_23c[7] = 7;
    local_23c[8] = 0;
    local_23c[9] = 0;
    local_23c[10] = 0;
    local_23c[0xb] = 6;
    local_23c[0xc] = 7;
    local_23c[0xd] = 0x16;
    local_23c[0xe] = 7;
    local_23c[0xf] = 0;
    if ((local_242 != 0x7ff) && (param_1[0x13] != 0)) {
      iVar13 = (uint)local_244 + local_23c[local_24a] * (uint)local_242 * 4;
      if (iVar3 < iVar13 * 8) {
        uVar5 = param_3[1];
        uVar16 = param_3[9];
        uVar8 = iVar17 + uVar5;
        if (uVar8 < 0x20) {
          if (uVar16 == 0) {
            param_3[1] = uVar8;
            FUN_0009a184(puVar10,uVar8,0);
            *param_3 = 0;
            param_3[1] = 0;
            goto LAB_00054912;
          }
LAB_000548fe:
          if (uVar5 != 0) {
            FUN_00099f5c(puVar10,*param_3,uVar5);
            uVar16 = param_3[9];
          }
        }
        else {
          if (uVar16 != 0) goto LAB_000548fe;
          FUN_0009a184(puVar10,uVar5,0);
          uVar16 = param_3[9];
        }
        *param_3 = 0;
        param_3[1] = 0;
        FUN_0009a184(puVar10,iVar17,uVar16 & 0xff);
LAB_00054912:
        if (iVar17 + iVar13 * 8 < 0x3fffa) {
          return 0x101;
        }
        return 0x102;
      }
      param_1[0x13] = 0;
    }
  }
  FUN_00056dc8(param_2);
  *(undefined4 *)(param_2 + 0x870) = 0x400;
  *(byte *)(param_2 + 0x887) = local_24c;
  uVar6 = *(undefined4 *)(&DAT_000bb3a8 + (uint)local_24c * 4);
  *(byte *)(param_2 + 0x880) = local_24a;
  *(undefined4 *)(param_2 + 0x86c) = uVar6;
  *(uint *)(param_2 + 0x868) = local_24d + 1;
  if (local_24a != 0) goto LAB_000546be;
  if (param_3[9] == 0) {
    FUN_0009a184(puVar10,param_3[1]);
  }
  else if (param_3[1] != 0) {
    FUN_00099f5c(puVar10,*param_3);
  }
  uVar16 = 0;
  *param_3 = 0;
  param_3[1] = 0;
  uVar6 = FUN_0009a1c8(puVar10);
  uVar8 = param_3[1];
  uVar5 = 3 - uVar8;
  if ((int)uVar5 < 1) {
    uVar5 = *param_3;
  }
  else {
    if (uVar5 != 0x20) {
      uVar16 = *param_3 << (uVar5 & 0xff);
    }
    uVar5 = FUN_00099df8(puVar10);
    uVar8 = param_3[1] + 0x20;
    *param_3 = uVar5;
  }
  uVar15 = uVar8 - 3;
  param_3[1] = uVar15;
  if (((uVar5 >> (uVar15 & 0xff) | uVar16) & 7) == 5) {
    uVar4 = FUN_00053f58(param_1,param_3,0);
    FUN_00055140(__src,param_3,uVar6);
    FUN_00053f68(param_1,param_3,uVar4);
    if (param_3[9] == 0) {
      FUN_0009a184(puVar10,param_3[1]);
    }
    else if (param_3[1] != 0) {
      FUN_00099f5c(puVar10,*param_3);
    }
    *param_3 = 0;
    param_3[1] = 0;
    local_23f = FUN_0009a1c8(puVar10);
    local_23f = (char)uVar6 - local_23f;
    goto LAB_000546be;
  }
  uVar16 = param_3[9];
  if (uVar8 < 0x20) {
    if (uVar16 != 0) {
LAB_000544ba:
      if (uVar15 != 0) {
        FUN_00099f5c(puVar10,uVar5,uVar15);
        uVar16 = param_3[9];
      }
      goto LAB_000544c0;
    }
    param_3[1] = uVar8;
    FUN_0009a184(puVar10,uVar8,0);
    *param_3 = 0;
    param_3[1] = 0;
  }
  else {
    if (uVar16 != 0) goto LAB_000544ba;
    FUN_0009a184(puVar10,uVar15,0);
    uVar16 = param_3[9];
LAB_000544c0:
    *param_3 = 0;
    param_3[1] = 0;
    FUN_0009a184(puVar10,3,uVar16 & 0xff);
  }
  if ((((local_2f != '\0') && (local_24c == param_1[4])) && (local_24a == param_1[6])) &&
     (*param_1 == local_250)) {
    memcpy(__src,auStack_1fc,0x1d1);
LAB_000546be:
    memcpy(param_1,&local_250,0x12);
    return 0;
  }
  if (local_250 != 0) goto LAB_000546be;
  uVar5 = param_3[1];
  uVar16 = param_3[9];
  uVar8 = ((uint)local_244 * 8 - iVar17) - 3;
  if (uVar8 < uVar5) {
    if (uVar16 == 0) {
LAB_0005482a:
      param_3[1] = uVar5 - uVar8;
      return 0x402;
    }
  }
  else if (uVar16 == 0) {
    FUN_0009a184(puVar10,uVar5,0);
    uVar16 = param_3[9];
    goto LAB_000546f6;
  }
  if (uVar5 != 0) {
    FUN_00099f5c(puVar10,*param_3,uVar5);
    uVar16 = param_3[9];
  }
LAB_000546f6:
  *param_3 = 0;
  param_3[1] = 0;
  FUN_0009a1a4(puVar10,uVar8,uVar16 & 0xff);
  return 0x402;
}
