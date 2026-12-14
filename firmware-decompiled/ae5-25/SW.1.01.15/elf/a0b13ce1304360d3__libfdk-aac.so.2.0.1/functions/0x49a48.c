// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_000a8b30，按多分支选择处理路径，包含循环遍历，读写参数对象字段。
// 名称：FUN_00049a48
// 地址：0x49a48
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00049a48(uint *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  undefined4 *puVar11;
  byte bVar12;
  uint *unaff_r9;
  undefined1 local_34 [4];
  int local_30;
  byte local_2c;
  byte local_2b;

  uVar8 = param_1[1];
  uVar4 = 6 - uVar8;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    bVar12 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      bVar12 = 0;
    }
    else {
      bVar12 = (byte)(*param_1 << (uVar4 & 0xff));
    }
    uVar4 = FUN_00099df8();
    uVar8 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar8 = uVar8 - 6;
  param_1[1] = uVar8;
  *param_3 = ((byte)(uVar4 >> (uVar8 & 0xff)) | bVar12) & 0x3f;
  if (param_2 == 1) {
    uVar10 = 6 - uVar8;
    if ((int)uVar10 < 1) {
      bVar12 = 0;
    }
    else {
      if (uVar10 == 0x20) {
        bVar12 = 0;
      }
      else {
        bVar12 = (byte)(uVar4 << (uVar10 & 0xff));
      }
      uVar4 = FUN_00099df8(param_1 + 2);
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar4;
    }
    uVar8 = uVar8 - 6;
    param_1[1] = uVar8;
    param_3[1] = ((byte)(uVar4 >> (uVar8 & 0xff)) | bVar12) & 0x3f;
  }
  else {
    param_3[1] = 0;
  }
  uVar4 = 7 - uVar8;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    uVar10 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar10 = 0;
    }
    else {
      uVar10 = *param_1 << (uVar4 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar8 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar8 = uVar8 - 7;
  uVar5 = 1 - uVar8;
  bVar12 = (byte)uVar10;
  param_1[1] = uVar8;
  if ((int)uVar5 < 1) {
    uVar10 = 0;
  }
  param_3[2] = ((byte)(uVar4 >> (uVar8 & 0xff)) | bVar12) & 0x7f;
  if (0 < (int)uVar5) {
    if (uVar5 == 0x20) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar4 << (uVar5 & 0xff);
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar8 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar8 = uVar8 - 1;
  param_1[1] = uVar8;
  uVar10 = (uVar4 >> (uVar8 & 0xff) | uVar10) & 1;
  param_3[3] = (byte)uVar10;
  if (uVar10 != 0) {
    uVar10 = 0xc - uVar8;
    if ((int)uVar10 < 1) {
      uVar10 = 0;
    }
    else {
      if (uVar10 == 0x20) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar4 << (uVar10 & 0xff);
      }
      uVar4 = FUN_00099df8(param_1 + 2);
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar4;
    }
    uVar8 = uVar8 - 0xc;
    param_1[1] = uVar8;
    uVar4 = (uVar4 >> (uVar8 & 0xff) | uVar10) & 0xfff;
    if (uVar4 == 0) {
      param_3[3] = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = uVar4 * -0x80000 + 0x14000000;
    }
    *(int *)(param_3 + 4) = iVar7;
  }
  uVar4 = 1 - uVar8;
  if ((int)uVar4 < 1) {
    uVar4 = *param_1;
    puVar11 = (undefined4 *)0x0;
  }
  else {
    if (uVar4 == 0x20) {
      puVar11 = (undefined4 *)0x0;
    }
    else {
      puVar11 = (undefined4 *)(*param_1 << (uVar4 & 0xff));
    }
    uVar4 = FUN_00099df8(param_1 + 2);
    uVar8 = param_1[1] + 0x20;
    *param_1 = uVar4;
  }
  uVar8 = uVar8 - 1;
  param_1[1] = uVar8;
  uVar10 = (uVar4 >> (uVar8 & 0xff) | (uint)puVar11) & 1;
  param_3[8] = (byte)uVar10;
  if (uVar10 != 0) {
    uVar10 = 0xc - uVar8;
    if ((int)uVar10 < 1) {
      uVar10 = 0;
    }
    else {
      if (uVar10 == 0x20) {
        uVar10 = 0;
      }
      else {
        uVar10 = uVar4 << (uVar10 & 0xff);
      }
      uVar4 = FUN_00099df8(param_1 + 2);
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar4;
    }
    uVar8 = uVar8 - 0xc;
    param_1[1] = uVar8;
    uVar10 = (uVar4 >> (uVar8 & 0xff) | uVar10) & 0xfff;
    if (uVar10 == 0) {
      param_3[8] = 0;
      iVar7 = 0;
    }
    else {
      iVar7 = uVar10 * -0x80000 + 0x14000000;
    }
    *(int *)(param_3 + 0xc) = iVar7;
    uVar10 = 4 - uVar8;
    if ((int)uVar10 < 1) {
      bVar12 = 0;
    }
    else {
      if (uVar10 == 0x20) {
        bVar12 = 0;
      }
      else {
        bVar12 = (byte)(uVar4 << (uVar10 & 0xff));
      }
      uVar4 = FUN_00099df8(param_1 + 2);
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar4;
    }
    uVar8 = uVar8 - 4;
    uVar10 = 2 - uVar8;
    bVar1 = (byte)(uVar4 >> (uVar8 & 0xff)) | bVar12;
    param_1[1] = uVar8;
    if ((int)uVar10 < 1) {
      bVar12 = 0;
    }
    param_3[0x10] = bVar1 & 0xf;
    if (0 < (int)uVar10) {
      if (uVar10 == 0x20) {
        bVar12 = 0;
      }
      else {
        bVar12 = (byte)(uVar4 << (uVar10 & 0xff));
      }
      uVar4 = FUN_00099df8(param_1 + 2);
      uVar8 = param_1[1] + 0x20;
      *param_1 = uVar4;
    }
    uVar8 = uVar8 - 2;
    param_1[1] = uVar8;
    param_3[0x11] = ((byte)(uVar4 >> (uVar8 & 0xff)) | bVar12) & 3;
  }
  uVar4 = 4 - uVar8;
  if ((int)uVar4 < 1) {
    uVar10 = *param_1;
    uVar4 = 0;
  }
  else {
    if (uVar4 == 0x20) {
      uVar4 = 0;
    }
    else {
      uVar4 = *param_1 << (uVar4 & 0xff);
    }
    uVar10 = FUN_00099df8(param_1 + 2);
    uVar8 = param_1[1] + 0x20;
    *param_1 = uVar10;
  }
  param_1[1] = uVar8 - 4;
  uVar10 = (uVar10 >> (uVar8 - 4 & 0xff) | uVar4) & 0xf;
  uVar8 = uVar10;
  if (7 < uVar10) {
    uVar8 = 8;
  }
  if (uVar10 != 0) {
    unaff_r9 = param_1 + 2;
    uVar4 = 0;
    puVar11 = (undefined4 *)local_34;
  }
  param_3[0x12] = (byte)uVar8;
  if (uVar10 != 0) {
    do {
      FUN_000a8b30(puVar11,0xc);
      uVar8 = param_1[1];
      uVar5 = 4 - uVar8;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        uVar2 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          uVar2 = 0;
        }
        else {
          uVar2 = *param_1 << (uVar5 & 0xff);
        }
        uVar5 = FUN_00099df8(unaff_r9);
        uVar8 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar8 = uVar8 - 4;
      param_1[1] = uVar8;
      uVar2 = (uVar5 >> (uVar8 & 0xff) | uVar2) & 0xf;
      local_34[0] = (char)uVar2;
      switch(uVar2) {
      case 0:
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
        uVar2 = 8 - uVar8;
        if ((int)uVar2 < 1) {
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar5 << (uVar2 & 0xff);
          }
          uVar5 = FUN_00099df8(unaff_r9);
          uVar8 = param_1[1] + 0x20;
          *param_1 = uVar5;
        }
        uVar8 = uVar8 - 8;
        param_1[1] = uVar8;
        local_30 = ((uVar5 >> (uVar8 & 0xff) | uVar2) & 0xff) * 0x400000 + -0x39c00000;
        break;
      case 6:
        uVar2 = 8 - uVar8;
        if ((int)uVar2 < 1) {
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar5 << (uVar2 & 0xff);
          }
          uVar5 = FUN_00099df8(unaff_r9);
          uVar8 = param_1[1] + 0x20;
          *param_1 = uVar5;
        }
        uVar8 = uVar8 - 8;
        param_1[1] = uVar8;
        uVar2 = uVar2 | uVar5 >> (uVar8 & 0xff);
        uVar5 = uVar2 & 0xff;
        local_30 = 0;
        if (uVar5 != 0) {
          if (uVar5 < 0x81) {
            local_30 = uVar5 << 0x16;
          }
          else if (uVar5 < 0xcd) {
            local_30 = uVar5 * 0x800000 + -0x20000000;
          }
          else {
            local_30 = uVar2 * 0x1000000 + 0x7a000000;
          }
        }
        break;
      case 7:
        uVar2 = 5 - uVar8;
        if ((int)uVar2 < 1) {
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar5 << (uVar2 & 0xff);
          }
          uVar5 = FUN_00099df8(unaff_r9);
          uVar8 = param_1[1] + 0x20;
          *param_1 = uVar5;
        }
        uVar8 = uVar8 - 5;
        param_1[1] = uVar8;
        local_30 = ((uVar5 >> (uVar8 & 0xff) | uVar2) & 0x1f) * 0x1000000 + 0x50000000;
        break;
      case 8:
        uVar2 = 2 - uVar8;
        if ((int)uVar2 < 1) {
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar5 << (uVar2 & 0xff);
          }
          uVar5 = FUN_00099df8(unaff_r9);
          uVar8 = param_1[1] + 0x20;
          *param_1 = uVar5;
        }
        uVar8 = uVar8 - 2;
        param_1[1] = uVar8;
        local_30 = ((uVar2 | uVar5 >> (uVar8 & 0xff)) & 3) << 0x18;
        break;
      case 9:
        uVar2 = 8 - uVar8;
        if ((int)uVar2 < 1) {
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar2 = 0;
          }
          else {
            uVar2 = uVar5 << (uVar2 & 0xff);
          }
          uVar5 = FUN_00099df8(unaff_r9);
          uVar8 = param_1[1] + 0x20;
          *param_1 = uVar5;
        }
        uVar8 = uVar8 - 8;
        param_1[1] = uVar8;
        local_30 = ((uVar5 >> (uVar8 & 0xff) | uVar2) & 0xff) * 0x800000 + -0x74000000;
        goto joined_r0x00049d80;
      default:
        return 0xffffff9c;
      }
joined_r0x00049d80:
      uVar5 = 4 - uVar8;
      if ((int)uVar5 < 1) {
        uVar5 = *param_1;
        bVar12 = 0;
      }
      else {
        if (uVar5 == 0x20) {
          bVar12 = 0;
        }
        else {
          bVar12 = (byte)(*param_1 << (uVar5 & 0xff));
        }
        uVar5 = FUN_00099df8(unaff_r9);
        uVar8 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      uVar8 = uVar8 - 4;
      param_1[1] = uVar8;
      uVar2 = 2 - uVar8;
      local_2c = ((byte)(uVar5 >> (uVar8 & 0xff)) | bVar12) & 0xf;
      if ((int)uVar2 < 1) {
        bVar12 = 0;
      }
      else {
        if (uVar2 == 0x20) {
          bVar12 = 0;
        }
        else {
          bVar12 = (byte)(uVar5 << (uVar2 & 0xff));
        }
        uVar5 = FUN_00099df8(unaff_r9);
        uVar8 = param_1[1] + 0x20;
        *param_1 = uVar5;
      }
      pbVar9 = (byte *)(uVar8 - 2);
      uVar8 = (uint)pbVar9 & 0xff;
      param_1[1] = (uint)pbVar9;
      if ((int)uVar4 < 8) {
        pbVar9 = param_3 + 0x14;
      }
      local_2b = (bVar12 | (byte)(uVar5 >> uVar8)) & 3;
      if ((int)uVar4 < 8) {
        uVar3 = puVar11[1];
        uVar6 = puVar11[2];
        *(undefined4 *)pbVar9 = *puVar11;
        *(undefined4 *)(pbVar9 + 4) = uVar3;
        *(undefined4 *)(pbVar9 + 8) = uVar6;
      }
      uVar4 = uVar4 + 1;
      param_3 = param_3 + 0xc;
    } while (uVar10 != uVar4);
  }
  return 0;
}
