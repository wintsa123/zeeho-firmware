// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_0009a184、FUN_0009a1c8、FUN_0009a1a4、FUN_00099f5c，操作全局量 LAB_00055968、LAB_000557e0，根据条件分支处理，包含循环遍历。
// 名称：FUN_00055140
// 地址：0x55140
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00055140(byte *param_1,uint *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  byte local_88;
  byte abStack_70 [76];

  bVar5 = 0;
  param_1[0x1cf] = 0;
  param_1[0x1ce] = 0;
  uVar6 = param_2[1];
  uVar9 = 4 - uVar6;
  if ((int)uVar9 < 1) {
    bVar5 = 0;
    uVar9 = *param_2;
  }
  else {
    if (uVar9 != 0x20) {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(param_2 + 2);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  puVar8 = param_2 + 2;
  param_2[1] = uVar6 - 4;
  *param_1 = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  uVar6 = param_2[1];
  uVar9 = 2 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 2;
  param_1[1] = ((byte)(uVar9 >> (uVar6 - 2 & 0xff)) | bVar5) & 3;
  uVar6 = param_2[1];
  uVar9 = 4 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 4;
  param_1[2] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  uVar6 = param_2[1];
  uVar9 = 4 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 4;
  param_1[3] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  uVar6 = param_2[1];
  uVar9 = 4 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 4;
  param_1[4] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  uVar6 = param_2[1];
  uVar9 = 4 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 4;
  param_1[5] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  uVar6 = param_2[1];
  uVar9 = 2 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 2;
  param_1[6] = ((byte)(uVar9 >> (uVar6 - 2 & 0xff)) | bVar5) & 3;
  uVar6 = param_2[1];
  uVar9 = 3 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 3;
  param_1[7] = ((byte)(uVar9 >> (uVar6 - 3 & 0xff)) | bVar5) & 7;
  uVar6 = param_2[1];
  uVar9 = 4 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    bVar5 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 4;
  param_1[8] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  uVar6 = param_2[1];
  uVar9 = 1 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    uVar10 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      uVar10 = 0;
    }
    else {
      uVar10 = *param_2 << (uVar9 & 0xff);
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 1;
  uVar6 = (uVar9 >> (uVar6 - 1 & 0xff) | uVar10) & 1;
  param_1[9] = (byte)uVar6;
  if (uVar6 != 0) {
    uVar6 = param_2[1];
    uVar9 = 4 - uVar6;
    if ((int)uVar9 < 1) {
      uVar9 = *param_2;
      bVar5 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        bVar5 = 0;
      }
      else {
        bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
      }
      uVar9 = FUN_00099df8(puVar8);
      uVar6 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    param_2[1] = uVar6 - 4;
    param_1[10] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  }
  uVar6 = param_2[1];
  uVar9 = 1 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    uVar10 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      uVar10 = 0;
    }
    else {
      uVar10 = *param_2 << (uVar9 & 0xff);
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 1;
  uVar6 = (uVar9 >> (uVar6 - 1 & 0xff) | uVar10) & 1;
  param_1[0xb] = (byte)uVar6;
  if (uVar6 != 0) {
    uVar6 = param_2[1];
    uVar9 = 4 - uVar6;
    if ((int)uVar9 < 1) {
      uVar9 = *param_2;
      bVar5 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        bVar5 = 0;
      }
      else {
        bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
      }
      uVar9 = FUN_00099df8(puVar8);
      uVar6 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    param_2[1] = uVar6 - 4;
    param_1[0xc] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
  }
  uVar6 = param_2[1];
  uVar9 = 1 - uVar6;
  if ((int)uVar9 < 1) {
    uVar9 = *param_2;
    uVar10 = 0;
  }
  else {
    if (uVar9 == 0x20) {
      uVar10 = 0;
    }
    else {
      uVar10 = *param_2 << (uVar9 & 0xff);
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  param_2[1] = uVar6 - 1;
  uVar6 = (uVar9 >> (uVar6 - 1 & 0xff) | uVar10) & 1;
  param_1[0xd] = (byte)uVar6;
  if (uVar6 != 0) {
    uVar6 = param_2[1];
    uVar9 = 2 - uVar6;
    if ((int)uVar9 < 1) {
      uVar9 = *param_2;
      bVar5 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        bVar5 = 0;
      }
      else {
        bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
      }
      uVar9 = FUN_00099df8(puVar8);
      uVar6 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    param_2[1] = uVar6 - 2;
    param_1[0xe] = ((byte)(uVar9 >> (uVar6 - 2 & 0xff)) | bVar5) & 3;
    uVar6 = param_2[1];
    uVar9 = 1 - uVar6;
    if ((int)uVar9 < 1) {
      uVar9 = *param_2;
      bVar5 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        bVar5 = 0;
      }
      else {
        bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
      }
      uVar9 = FUN_00099df8(puVar8);
      uVar6 = param_2[1] + 0x20;
      *param_2 = uVar9;
    }
    param_2[1] = uVar6 - 1;
    param_1[0xf] = ((byte)(uVar9 >> (uVar6 - 1 & 0xff)) | bVar5) & 1;
  }
  pbVar11 = param_1 + 0xf;
  if (param_1[3] != 0) {
    do {
      uVar6 = param_2[1];
      uVar9 = 1 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 1;
      pbVar11[1] = ((byte)(uVar9 >> (uVar6 - 1 & 0xff)) | bVar5) & 1;
      uVar6 = param_2[1];
      uVar9 = 4 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 4;
      pbVar11[0x11] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
      pbVar11 = pbVar11 + 1;
      if (*pbVar11 == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = 2;
      }
      param_1[0x1ce] = param_1[0x1ce] + (char)uVar9;
    } while ((int)(pbVar11 + (-0xf - (int)param_1)) < (int)(uint)param_1[3]);
  }
  pbVar11 = param_1 + 0x3f;
  if (param_1[4] != 0) {
    do {
      uVar6 = param_2[1];
      uVar9 = 1 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 1;
      pbVar11[1] = ((byte)(uVar9 >> (uVar6 - 1 & 0xff)) | bVar5) & 1;
      uVar6 = param_2[1];
      uVar9 = 4 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 4;
      pbVar11[0x11] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
      pbVar11 = pbVar11 + 1;
      if (*pbVar11 == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = 2;
      }
      param_1[0x1ce] = param_1[0x1ce] + (char)uVar9;
    } while ((int)(pbVar11 + (-0x3f - (int)param_1)) < (int)(uint)param_1[4]);
  }
  pbVar11 = param_1 + 0x6f;
  if (param_1[5] == 0) {
    bVar5 = param_1[0x1ce];
  }
  else {
    do {
      uVar6 = param_2[1];
      uVar9 = 1 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 1;
      pbVar11[1] = ((byte)(uVar9 >> (uVar6 - 1 & 0xff)) | bVar5) & 1;
      uVar6 = param_2[1];
      uVar9 = 4 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 4;
      pbVar11[0x11] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
      pbVar11 = pbVar11 + 1;
      if (*pbVar11 == 0) {
        uVar9 = 1;
      }
      else {
        uVar9 = 2;
      }
      bVar5 = param_1[0x1ce] + (char)uVar9;
      param_1[0x1ce] = bVar5;
    } while ((int)(pbVar11 + (-0x6f - (int)param_1)) < (int)(uint)param_1[5]);
  }
  param_1[0x1cf] = bVar5;
  if (param_1[6] != 0) {
    pbVar11 = param_1 + 0xa0;
    do {
      uVar10 = param_2[1];
      uVar13 = 0;
      uVar6 = 4 - uVar10;
      if ((int)uVar6 < 1) {
        uVar6 = *param_2;
      }
      else {
        if (uVar6 != 0x20) {
          uVar9 = *param_2;
        }
        uVar13 = 0;
        if (uVar6 != 0x20) {
          uVar13 = uVar9 << (uVar6 & 0xff);
        }
        uVar6 = FUN_00099df8(puVar8);
        uVar10 = param_2[1] + 0x20;
        *param_2 = uVar6;
      }
      param_2[1] = uVar10 - 4;
      uVar9 = (uVar6 >> (uVar10 - 4 & 0xff) | uVar13) & 0xf;
      pbVar12 = pbVar11 + 1;
      *pbVar11 = (byte)uVar9;
      param_1[0x1ce] = param_1[0x1ce] + 1;
      pbVar11 = pbVar12;
    } while ((int)(pbVar12 + (-0xa0 - (int)param_1)) < (int)(uint)param_1[6]);
  }
  pbVar11 = param_1 + 0xa3;
  if (param_1[7] != 0) {
    do {
      uVar10 = param_2[1];
      uVar13 = 0;
      uVar6 = 4 - uVar10;
      if ((int)uVar6 < 1) {
        uVar6 = *param_2;
      }
      else {
        if (uVar6 != 0x20) {
          uVar9 = *param_2;
        }
        uVar13 = 0;
        if (uVar6 != 0x20) {
          uVar13 = uVar9 << (uVar6 & 0xff);
        }
        uVar6 = FUN_00099df8(puVar8);
        uVar10 = param_2[1] + 0x20;
        *param_2 = uVar6;
      }
      param_2[1] = uVar10 - 4;
      pbVar12 = pbVar11 + (-0xa2 - (int)param_1);
      uVar9 = (uVar6 >> (uVar10 - 4 & 0xff) | uVar13) & 0xf;
      pbVar11[1] = (byte)uVar9;
      pbVar11 = pbVar11 + 1;
    } while ((int)pbVar12 < (int)(uint)param_1[7]);
  }
  pbVar11 = param_1 + 0xab;
  if (param_1[8] != 0) {
    while( true ) {
      uVar6 = param_2[1];
      uVar9 = 1 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 1;
      pbVar11[1] = ((byte)(uVar9 >> (uVar6 - 1 & 0xff)) | bVar5) & 1;
      uVar6 = param_2[1];
      uVar9 = 4 - uVar6;
      if ((int)uVar9 < 1) {
        uVar9 = *param_2;
        bVar5 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          bVar5 = 0;
        }
        else {
          bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
        }
        uVar9 = FUN_00099df8(puVar8);
        uVar6 = param_2[1] + 0x20;
        *param_2 = uVar9;
      }
      param_2[1] = uVar6 - 4;
      pbVar11[0x11] = ((byte)(uVar9 >> (uVar6 - 4 & 0xff)) | bVar5) & 0xf;
      if ((int)(uint)param_1[8] <= (int)(pbVar11 + (-0xaa - (int)param_1))) break;
      pbVar11 = pbVar11 + 1;
    }
  }
  if (param_2[9] == 0) {
    FUN_0009a184(puVar8,param_2[1]);
    uVar6 = param_2[9];
LAB_00055968:
    *param_2 = 0;
    param_2[1] = 0;
    if (uVar6 != 0) goto LAB_000557e0;
    iVar1 = FUN_0009a1c8(puVar8);
    FUN_0009a1a4(puVar8,iVar1 - param_3 & 7,(char)param_2[9]);
    uVar6 = param_2[1];
    uVar9 = 8 - uVar6;
    if ((int)uVar9 < 1) goto LAB_0005599a;
LAB_00055804:
    if (uVar9 == 0x20) {
      bVar5 = 0;
    }
    else {
      bVar5 = (byte)(*param_2 << (uVar9 & 0xff));
    }
    uVar9 = FUN_00099df8(puVar8);
    uVar6 = param_2[1] + 0x20;
    *param_2 = uVar9;
  }
  else {
    if (param_2[1] != 0) {
      FUN_00099f5c(puVar8,*param_2);
      uVar6 = param_2[9];
      goto LAB_00055968;
    }
    *param_2 = 0;
LAB_000557e0:
    iVar1 = FUN_0009a1c8(puVar8);
    FUN_00099f5c(puVar8,0,param_3 - iVar1 & 7);
    uVar6 = param_2[1];
    uVar9 = 8 - uVar6;
    if (0 < (int)uVar9) goto LAB_00055804;
LAB_0005599a:
    uVar9 = *param_2;
    bVar5 = 0;
  }
  pbVar11 = abStack_70;
  bVar5 = (byte)(uVar9 >> (uVar6 - 8 & 0xff)) | bVar5;
  param_2[1] = uVar6 - 8;
  param_1[0xcc] = bVar5;
  FUN_0009a418(pbVar11,7,0xff,8);
  uVar2 = FUN_0009a48c(pbVar11,param_2,0);
  uVar6 = (uint)bVar5;
  if (param_2[9] == 0) {
    FUN_0009a184(puVar8,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(puVar8,*param_2);
  }
  *param_2 = 0;
  param_2[1] = 0;
  uVar16 = FUN_0009a1c8(puVar8);
  uVar9 = (uint)((ulonglong)uVar16 >> 0x20);
  uVar10 = (uint)uVar16;
  uVar13 = 0;
  bVar15 = 0x16 < uVar10;
  bVar14 = uVar10 == 0x17;
  if (0x17 < uVar10) {
    bVar15 = 1 < uVar6;
    bVar14 = uVar6 == 2;
  }
  uVar3 = param_2[1];
  if (bVar15 && !bVar14) {
    uVar7 = 8 - uVar3;
    if ((int)uVar7 < 1) {
      uVar7 = *param_2;
    }
    else {
      if (uVar7 != 0x20) {
        uVar13 = *param_2 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(puVar8);
      uVar9 = param_2[1];
      *param_2 = uVar7;
      uVar3 = uVar9 + 0x20;
    }
    uVar3 = uVar3 - 8;
    param_2[1] = uVar3;
    if (((uVar13 | uVar7 >> (uVar3 & 0xff)) & 0xff) != 0xac) goto LAB_00055886;
    iVar1 = 0;
    if (param_1[3] != 0) {
      iVar1 = 0;
      pbVar12 = param_1;
      while( true ) {
        uVar13 = 2 - uVar3;
        uVar7 = 0;
        if ((int)uVar13 < 1) {
          uVar9 = *param_2;
        }
        else {
          if (uVar13 != 0x20) {
            uVar9 = *param_2;
          }
          uVar7 = 0;
          if (uVar13 != 0x20) {
            uVar7 = uVar9 << (uVar13 & 0xff);
          }
          uVar9 = FUN_00099df8(puVar8);
          uVar3 = param_2[1] + 0x20;
          *param_2 = uVar9;
        }
        param_2[1] = uVar3 - 2;
        uVar13 = (uVar9 >> (uVar3 - 2 & 0xff) | uVar7) & 3;
        pbVar12[0x30] = (byte)uVar13;
        uVar9 = (int)(pbVar12 + 1) - (int)param_1;
        if (2 < uVar13) {
          iVar1 = -2;
        }
        if ((int)(uint)param_1[3] <= (int)uVar9) break;
        uVar3 = param_2[1];
        pbVar12 = pbVar12 + 1;
      }
      uVar3 = param_2[1];
    }
    if (param_1[4] != 0) {
      pbVar12 = param_1;
      while( true ) {
        uVar13 = 2 - uVar3;
        uVar7 = 0;
        if ((int)uVar13 < 1) {
          uVar9 = *param_2;
        }
        else {
          if (uVar13 != 0x20) {
            uVar9 = *param_2;
          }
          uVar7 = 0;
          if (uVar13 != 0x20) {
            uVar7 = uVar9 << (uVar13 & 0xff);
          }
          uVar9 = FUN_00099df8(puVar8);
          uVar3 = param_2[1] + 0x20;
          *param_2 = uVar9;
        }
        param_2[1] = uVar3 - 2;
        uVar13 = (uVar9 >> (uVar3 - 2 & 0xff) | uVar7) & 3;
        pbVar12[0x60] = (byte)uVar13;
        uVar9 = (int)(pbVar12 + 1) - (int)param_1;
        if (2 < uVar13) {
          iVar1 = -2;
        }
        if ((int)(uint)param_1[4] <= (int)uVar9) break;
        uVar3 = param_2[1];
        pbVar12 = pbVar12 + 1;
      }
      uVar3 = param_2[1];
    }
    if (param_1[5] != 0) {
      pbVar12 = param_1;
      while( true ) {
        uVar13 = 2 - uVar3;
        uVar7 = 0;
        if ((int)uVar13 < 1) {
          uVar9 = *param_2;
        }
        else {
          if (uVar13 != 0x20) {
            uVar9 = *param_2;
          }
          uVar7 = 0;
          if (uVar13 != 0x20) {
            uVar7 = uVar9 << (uVar13 & 0xff);
          }
          uVar9 = FUN_00099df8(puVar8);
          uVar3 = param_2[1] + 0x20;
          *param_2 = uVar9;
        }
        param_2[1] = uVar3 - 2;
        uVar13 = (uVar9 >> (uVar3 - 2 & 0xff) | uVar7) & 3;
        pbVar12[0x90] = (byte)uVar13;
        uVar9 = (uint)param_1[5];
        if (2 < uVar13) {
          iVar1 = -2;
        }
        if ((int)uVar9 <= (int)(pbVar12 + 1) - (int)param_1) break;
        uVar3 = param_2[1];
        pbVar12 = pbVar12 + 1;
      }
      uVar3 = param_2[1];
    }
    if (param_2[9] == 0) {
      FUN_0009a184(puVar8,uVar3);
      uVar9 = param_2[9];
LAB_00055e0c:
      *param_2 = 0;
      param_2[1] = 0;
      if (uVar9 != 0) goto LAB_00055d32;
      iVar4 = FUN_0009a1c8(puVar8);
      FUN_0009a1a4(puVar8,iVar4 - param_3 & 7,(char)param_2[9]);
    }
    else {
      if (uVar3 != 0) {
        FUN_00099f5c(puVar8,*param_2,uVar3);
        uVar9 = param_2[9];
        goto LAB_00055e0c;
      }
      *param_2 = 0;
      param_2[1] = 0;
LAB_00055d32:
      iVar4 = FUN_0009a1c8(puVar8);
      FUN_00099f5c(puVar8,0,param_3 - iVar4 & 7);
    }
    FUN_0009a504(pbVar11,param_2,uVar2);
    uVar9 = param_2[1];
    uVar13 = 8 - uVar9;
    if ((int)uVar13 < 1) {
      uVar13 = *param_2;
      uVar3 = 0;
    }
    else {
      if (uVar13 == 0x20) {
        uVar3 = 0;
      }
      else {
        uVar3 = *param_2 << (uVar13 & 0xff);
      }
      uVar13 = FUN_00099df8(puVar8);
      uVar9 = param_2[1] + 0x20;
      *param_2 = uVar13;
    }
    param_2[1] = uVar9 - 8;
    uVar7 = FUN_0009a9b4(pbVar11);
    if ((((uVar13 >> (uVar9 - 8 & 0xff) | uVar3) & 0xff) == uVar7) && (iVar1 == 0)) {
      local_88 = 1;
    }
    else {
      FUN_000a8b30(param_1 + 0x30,0x10);
      local_88 = 0;
      FUN_000a8b30(param_1 + 0x60,0x10);
      FUN_000a8b30(param_1 + 0x90,0x10);
    }
  }
  else {
LAB_00055886:
    if (param_2[9] == 0) {
      FUN_0009a184(puVar8,uVar3);
    }
    else if (uVar3 != 0) {
      FUN_00099f5c(puVar8,*param_2,uVar3);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar1 = FUN_0009a1c8(puVar8);
    uVar9 = param_2[1];
    uVar13 = param_2[9];
    uVar3 = (uVar10 - iVar1) + uVar9;
    if (uVar3 < 0x20) {
      if (uVar13 == 0) {
        param_2[1] = uVar3;
        FUN_0009a184(puVar8,uVar3);
        local_88 = 1;
        *param_2 = 0;
        param_2[1] = 0;
        if (param_2[9] == 0) {
          FUN_0009a184(puVar8,0,0);
        }
        goto LAB_000558e4;
      }
LAB_000558b6:
      if (uVar9 != 0) {
        FUN_00099f5c(puVar8,*param_2,uVar9);
        uVar13 = param_2[9];
      }
    }
    else {
      if (uVar13 != 0) goto LAB_000558b6;
      FUN_0009a184(puVar8);
      uVar13 = param_2[9];
    }
    *param_2 = 0;
    param_2[1] = 0;
    FUN_0009a184(puVar8,uVar10 - iVar1,uVar13 & 0xff);
    local_88 = 1;
  }
  if (param_2[9] == 0) {
    FUN_0009a184(puVar8,param_2[1],0);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(puVar8,*param_2);
  }
LAB_000558e4:
  *param_2 = 0;
  param_2[1] = 0;
  uVar13 = FUN_0009a1c8(puVar8);
  uVar9 = (int)(uVar10 - uVar13) >> 3;
  uVar10 = uVar6 - uVar9;
  if (uVar6 != uVar9 && -1 < (int)uVar10) {
    pbVar11 = param_1 + 0xcd;
    uVar6 = 0;
  }
  if (0 < (int)uVar10) {
    do {
      uVar7 = param_2[1];
      uVar9 = 0;
      uVar3 = 8 - uVar7;
      if ((int)uVar3 < 1) {
        uVar13 = *param_2;
      }
      else {
        if (uVar3 != 0x20) {
          uVar13 = *param_2;
        }
        uVar9 = 0;
        if (uVar3 != 0x20) {
          uVar9 = uVar13 << (uVar3 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar8);
        uVar7 = param_2[1] + 0x20;
        *param_2 = uVar13;
      }
      param_2[1] = uVar7 - 8;
      uVar9 = uVar13 >> (uVar7 - 8 & 0xff) | uVar9;
      uVar13 = uVar9;
      if ((int)uVar6 < 0x100) {
        uVar13 = uVar9 & 0xff;
        pbVar11[uVar6] = (byte)uVar9;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar10);
  }
  param_1[0x1cd] = local_88;
  return;
}
