// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009a184、FUN_00099f5c、FUN_0009a1c8、FUN_00056dc8、FUN_00054b94，操作全局量 LAB_00056e58、LAB_0005705e，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00056df8
// 地址：0x56df8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_00056df8(uint *param_1,uint *param_2,int param_3,int param_4,byte param_5,byte param_6,
                uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  short sVar8;
  int extraout_r1;
  uint uVar9;
  uint uVar10;
  int iVar11;
  byte bVar12;
  uint uVar13;
  uint *puVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  undefined4 uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  uint *puVar28;
  int local_68;
  int local_60;
  uint local_5c;
  int local_58;
  uint local_40;
  uint local_3c;
  uint local_38;
  undefined1 auStack_29 [5];

  if (param_2[9] == 0) {
    FUN_0009a184(param_2 + 2,param_2[1],0);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(param_2 + 2,*param_2);
  }
  puVar20 = param_2 + 2;
  *param_2 = 0;
  param_2[1] = 0;
  iVar1 = FUN_0009a1c8(puVar20);
  FUN_00056dc8(param_1);
  *(byte *)((int)param_1 + 0x88a) = param_5;
  *(byte *)((int)param_1 + 0x88b) = param_6;
  *(byte *)(param_1 + 0x223) = param_6;
  *(byte *)((int)param_1 + 0x88d) = param_6;
  if (param_7 == 0) {
    uVar2 = FUN_00054b94(param_2);
    param_1[0x21a] = uVar2;
    uVar2 = FUN_00054d94(param_2,(byte *)((int)param_1 + 0x887),4);
    param_1[0x21b] = uVar2;
    if (uVar2 == 0) {
      return 0x401;
    }
    if ((96000 < uVar2) && (param_1[0x21a] != 0x27)) {
      return 0x401;
    }
    if (0x5dc00 < uVar2) {
      return 0x401;
    }
    uVar13 = param_2[1];
    uVar2 = 4 - uVar13;
    if ((int)uVar2 < 1) {
      uVar2 = *param_2;
      bVar12 = 0;
    }
    else {
      if (uVar2 == 0x20) {
        bVar12 = 0;
      }
      else {
        bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
      }
      uVar2 = FUN_00099df8(puVar20);
      uVar13 = param_2[1] + 0x20;
      *param_2 = uVar2;
    }
    param_2[1] = uVar13 - 4;
    param_7 = param_1[0x21a];
    *(byte *)((int)param_1 + 0x885) = 0;
    *(byte *)((int)param_1 + 0x886) = 0;
    *(byte *)(param_1 + 0x220) = ((byte)(uVar2 >> (uVar13 - 4 & 0xff)) | bVar12) & 0xf;
    if (param_7 == 5) {
      param_1[0x21e] = 5;
      *(byte *)((int)param_1 + 0x885) = 1;
    }
    else {
      if (param_7 != 0x1d) {
        param_1[0x21e] = 0;
        goto LAB_00056e58;
      }
      param_1[0x21e] = 5;
      *(byte *)((int)param_1 + 0x885) = 1;
      *(byte *)((int)param_1 + 0x886) = 1;
    }
    uVar2 = FUN_00054d94(param_2,param_1 + 0x222,4);
    param_1[0x21f] = uVar2;
    uVar2 = FUN_00054b94(param_2);
    param_1[0x21a] = uVar2;
    if (uVar2 != 2) {
      if (uVar2 != 0x16) {
        return 0x402;
      }
      uVar2 = 4 - param_2[1];
      if (0 < (int)uVar2) {
        if (uVar2 == 0x20) {
          bVar12 = 0;
        }
        else {
          bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
        }
        uVar2 = FUN_00099df8(puVar20);
        uVar13 = param_2[1];
        param_7 = param_1[0x21a];
        param_2[1] = uVar13 + 0x1c;
        *param_2 = uVar2;
        *(byte *)((int)param_1 + 0x889) = ((byte)(uVar2 >> (uVar13 + 0x1c & 0xff)) | bVar12) & 0xf;
        goto LAB_00056e58;
      }
      uVar2 = param_2[1] - 4;
      param_2[1] = uVar2;
      *(byte *)((int)param_1 + 0x889) = (byte)(*param_2 >> (uVar2 & 0xff)) & 0xf;
    }
LAB_0005705e:
    uVar13 = param_2[1];
    uVar2 = 1 - uVar13;
    if ((int)uVar2 < 1) {
      uVar2 = *param_2;
      uVar18 = 0;
    }
    else {
      if (uVar2 == 0x20) {
        uVar18 = 0;
      }
      else {
        uVar18 = *param_2 << (uVar2 & 0xff);
      }
      uVar2 = FUN_00099df8(puVar20);
      uVar13 = param_2[1] + 0x20;
      *param_2 = uVar2;
    }
    uVar13 = uVar13 - 1;
    uVar10 = 1 - uVar13;
    uVar9 = uVar2 >> (uVar13 & 0xff) | uVar18;
    param_2[1] = uVar13;
    if ((int)uVar10 < 1) {
      uVar18 = 0;
    }
    *param_1 = uVar9 & 1;
    if (0 < (int)uVar10) {
      if (uVar10 == 0x20) {
        uVar18 = 0;
      }
      else {
        uVar18 = uVar2 << (uVar10 & 0xff);
      }
      uVar2 = FUN_00099df8(puVar20);
      uVar13 = param_2[1] + 0x20;
      *param_2 = uVar2;
    }
    uVar13 = uVar13 - 1;
    param_2[1] = uVar13;
    uVar18 = (uVar2 >> (uVar13 & 0xff) | uVar18) & 1;
    param_1[1] = uVar18;
    if (uVar18 != 0) {
      uVar18 = 0xe - uVar13;
      if ((int)uVar18 < 1) {
        uVar18 = 0;
      }
      else {
        if (uVar18 == 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar2 << (uVar18 & 0xff);
        }
        uVar2 = FUN_00099df8(puVar20);
        uVar13 = param_2[1] + 0x20;
        *param_2 = uVar2;
      }
      uVar13 = uVar13 - 0xe;
      param_2[1] = uVar13;
      param_1[2] = (uVar2 >> (uVar13 & 0xff) | uVar18) & 0x3fff;
    }
    uVar2 = 1 - uVar13;
    if ((int)uVar2 < 1) {
      uVar2 = *param_2;
      uVar18 = 0;
    }
    else {
      if (uVar2 == 0x20) {
        uVar18 = 0;
      }
      else {
        uVar18 = *param_2 << (uVar2 & 0xff);
      }
      uVar2 = FUN_00099df8(puVar20);
      uVar13 = param_2[1] + 0x20;
      *param_2 = uVar2;
    }
    param_2[1] = uVar13 - 1;
    param_1[3] = (uVar18 | uVar2 >> (uVar13 - 1 & 0xff)) & 1;
    if ((byte)param_1[0x220] == 0) {
      FUN_00055140(param_1 + 0x1a5,param_2,iVar1);
    }
    uVar2 = param_1[0x21a];
    if (uVar2 == 0x14 || uVar2 == 6) {
      uVar18 = param_2[1];
      uVar13 = 3 - uVar18;
      if ((int)uVar13 < 1) {
        uVar13 = *param_2;
        uVar9 = 0;
      }
      else {
        if (uVar13 == 0x20) {
          uVar9 = 0;
        }
        else {
          uVar9 = *param_2 << (uVar13 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar20);
        uVar2 = param_1[0x21a];
        uVar18 = param_2[1] + 0x20;
        *param_2 = uVar13;
      }
      param_2[1] = uVar18 - 3;
      param_1[5] = (uVar9 | uVar13 >> (uVar18 - 3 & 0xff)) & 7;
    }
    if (param_1[3] != 0) {
      uVar13 = param_2[1];
      if (uVar2 == 0x16) {
        uVar2 = 5 - uVar13;
        if ((int)uVar2 < 1) {
          uVar18 = *param_2;
          uVar2 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar2 = 0;
          }
          else {
            uVar2 = *param_2 << (uVar2 & 0xff);
          }
          uVar18 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar18;
        }
        uVar9 = 0x1f;
        uVar13 = uVar13 - 5;
        param_2[1] = uVar13;
        uVar10 = 0xb - uVar13;
        if ((int)uVar10 < 1) {
          uVar9 = 0;
        }
        param_1[6] = (uVar18 >> (uVar13 & 0xff) | uVar2) & 0x1f;
        if (0 < (int)uVar10) {
          if (uVar10 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = uVar18 << (uVar10 & 0xff);
          }
          uVar18 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar18;
        }
        uVar13 = uVar13 - 0xb;
        uVar2 = param_1[0x21a];
        param_2[1] = uVar13;
        param_1[7] = (uVar18 >> (uVar13 & 0xff) | uVar9) & 0x7ff;
      }
      if ((uVar2 < 0x18) && ((~(0x9a0000U >> (uVar2 & 0xff)) & 1) == 0)) {
        uVar2 = 1 - uVar13;
        bVar12 = 0;
        if ((int)uVar2 < 1) {
          uVar2 = *param_2;
        }
        else {
          if (uVar2 != 0x20) {
            bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
          }
          uVar2 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar2;
        }
        param_2[1] = uVar13 - 1;
        *(byte *)((int)param_1 + 0x882) = ((byte)(uVar2 >> (uVar13 - 1 & 0xff)) | bVar12) & 1;
        uVar13 = param_2[1];
        uVar2 = 1 - uVar13;
        if ((int)uVar2 < 1) {
          uVar2 = *param_2;
          bVar12 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            bVar12 = 0;
          }
          else {
            bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
          }
          uVar2 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar2;
        }
        param_2[1] = uVar13 - 1;
        *(byte *)((int)param_1 + 0x883) = ((byte)(uVar2 >> (uVar13 - 1 & 0xff)) | bVar12) & 1;
        uVar13 = param_2[1];
        uVar2 = 1 - uVar13;
        if ((int)uVar2 < 1) {
          uVar2 = *param_2;
          bVar12 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            bVar12 = 0;
          }
          else {
            bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
          }
          uVar2 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar2;
        }
        param_2[1] = uVar13 - 1;
        *(byte *)(param_1 + 0x221) = ((byte)(uVar2 >> (uVar13 - 1 & 0xff)) | bVar12) & 1;
        uVar13 = param_2[1];
      }
      uVar2 = 1 - uVar13;
      if ((int)uVar2 < 1) {
        uVar18 = *param_2;
        uVar9 = 0;
      }
      else {
        if (uVar2 == 0x20) {
          uVar9 = 0;
        }
        else {
          uVar9 = *param_2 << (uVar2 & 0xff);
        }
        uVar18 = FUN_00099df8(puVar20);
        uVar13 = param_2[1] + 0x20;
        *param_2 = uVar18;
      }
      uVar2 = param_1[0x21a];
      param_2[1] = uVar13 - 1;
      param_1[4] = (uVar9 | uVar18 >> (uVar13 - 1 & 0xff)) & 1;
    }
    uVar13 = *param_1;
  }
  else {
    param_1[0x21a] = param_7;
LAB_00056e58:
    switch(param_7) {
    case 2:
    case 6:
    case 0x11:
    case 0x14:
    case 0x16:
    case 0x17:
      goto LAB_0005705e;
    default:
      goto LAB_00056ec8;
    case 0x1e:
      if (*(code **)(param_4 + 0x18) == (code *)0x0) {
        return 0x402;
      }
      iVar3 = (**(code **)(param_4 + 0x18))
                        (*(undefined4 *)(param_4 + 0x1c),param_2,0x1e,param_1[0x21b],param_1[0x21c],
                         1,0xffffffff,0,*(byte *)((int)param_1 + 0x88a),
                         (byte *)((int)param_1 + 0x88d));
      if (iVar3 != 0) {
        return 0x402;
      }
      goto LAB_0005768c;
    case 0x27:
      FUN_000a8b30(param_1,0xc);
      uVar13 = param_2[1];
      uVar2 = 1 - uVar13;
      if ((int)uVar2 < 1) {
        uVar2 = *param_2;
        uVar18 = 0;
      }
      else {
        if (uVar2 == 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = *param_2 << (uVar2 & 0xff);
        }
        uVar2 = FUN_00099df8(puVar20);
        uVar13 = param_2[1] + 0x20;
        *param_2 = uVar2;
      }
      param_2[1] = uVar13 - 1;
      uVar2 = (uVar2 >> (uVar13 - 1 & 0xff) | uVar18) & 1;
      *(byte *)param_1 = (byte)uVar2;
      if (uVar2 == 0) {
        uVar2 = 0x200;
      }
      else {
        uVar2 = 0x1e0;
      }
      param_1[0x21c] = uVar2;
      uVar13 = param_2[1];
      uVar2 = 1 - uVar13;
      if ((int)uVar2 < 1) {
        uVar2 = *param_2;
        bVar12 = 0;
      }
      else {
        if (uVar2 == 0x20) {
          bVar12 = 0;
        }
        else {
          bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
        }
        uVar2 = FUN_00099df8(puVar20);
        uVar13 = param_2[1] + 0x20;
        *param_2 = uVar2;
      }
      param_2[1] = uVar13 - 1;
      *(byte *)((int)param_1 + 0x882) = ((byte)(uVar2 >> (uVar13 - 1 & 0xff)) | bVar12) & 1;
      uVar13 = param_2[1];
      uVar2 = 1 - uVar13;
      if ((int)uVar2 < 1) {
        uVar2 = *param_2;
        bVar12 = 0;
      }
      else {
        if (uVar2 == 0x20) {
          bVar12 = 0;
        }
        else {
          bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
        }
        uVar2 = FUN_00099df8(puVar20);
        uVar13 = param_2[1] + 0x20;
        *param_2 = uVar2;
      }
      param_2[1] = uVar13 - 1;
      *(byte *)((int)param_1 + 0x883) = ((byte)(uVar2 >> (uVar13 - 1 & 0xff)) | bVar12) & 1;
      uVar13 = param_2[1];
      uVar2 = 1 - uVar13;
      if ((int)uVar2 < 1) {
        uVar2 = *param_2;
        bVar12 = 0;
      }
      else {
        if (uVar2 == 0x20) {
          bVar12 = 0;
        }
        else {
          bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
        }
        uVar2 = FUN_00099df8(puVar20);
        uVar13 = param_2[1] + 0x20;
        *param_2 = uVar2;
      }
      param_2[1] = uVar13 - 1;
      *(byte *)(param_1 + 0x221) = ((byte)(uVar2 >> (uVar13 - 1 & 0xff)) | bVar12) & 1;
      uVar2 = param_2[1];
      uVar13 = 1 - uVar2;
      if ((int)uVar13 < 1) {
        uVar13 = *param_2;
        uVar18 = 0;
      }
      else {
        if (uVar13 == 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = *param_2 << (uVar13 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar20);
        uVar2 = param_2[1] + 0x20;
        *param_2 = uVar13;
      }
      uVar2 = uVar2 - 1;
      param_2[1] = uVar2;
      uVar18 = (uVar13 >> (uVar2 & 0xff) | uVar18) & 1;
      *(byte *)((int)param_1 + 1) = (byte)uVar18;
      if (uVar18 == 1) {
        uVar18 = 1 - uVar2;
        if ((int)uVar18 < 1) {
          uVar18 = 0;
        }
        else {
          if (uVar18 == 0x20) {
            uVar18 = 0;
          }
          else {
            uVar18 = uVar13 << (uVar18 & 0xff);
          }
          uVar13 = FUN_00099df8(puVar20);
          uVar2 = param_2[1] + 0x20;
          *param_2 = uVar13;
        }
        uVar2 = uVar2 - 1;
        param_2[1] = uVar2;
        uVar10 = 1 - uVar2;
        uVar9 = (uVar13 >> (uVar2 & 0xff) | uVar18) & 1;
        uVar18 = uVar10;
        if ((int)uVar10 < 1) {
          uVar18 = 0;
        }
        *(byte *)((int)param_1 + 3) = (byte)uVar9;
        if (0 < (int)uVar10) {
          if (uVar18 == 0x20) {
            uVar18 = 0;
          }
          else {
            uVar18 = uVar13 << (uVar18 & 0xff);
          }
          uVar13 = FUN_00099df8(puVar20);
          uVar2 = param_2[1] + 0x20;
          *param_2 = uVar13;
          uVar9 = (uint)*(byte *)((int)param_1 + 3);
        }
        param_2[1] = uVar2 - 1;
        *(byte *)(param_1 + 1) = ((byte)(uVar13 >> (uVar2 - 1 & 0xff)) | (byte)uVar18) & 1;
        iVar3 = *(int *)(param_4 + 0x20);
        param_1[0x21f] = param_1[0x21b] << uVar9;
        if (iVar3 == 0) {
          return 0x402;
        }
        uVar2 = (uint)(byte)((byte)param_1[0x220] - 1);
        if (uVar2 < 0xe) {
          local_5c = *(uint *)(&DAT_000bb4c0 + uVar2 * 4);
          if ((int)local_5c < 1) {
            uVar2 = param_2[1];
            local_58 = 0;
          }
          else {
            local_58 = 0;
            iVar3 = 0;
            do {
              iVar19 = FUN_00054c24(param_2,0);
              iVar3 = iVar3 + 1;
              local_58 = local_58 + iVar19;
            } while (local_5c != iVar3);
            uVar2 = param_2[1];
          }
        }
        else {
          uVar2 = param_2[1];
          local_5c = 0;
          local_58 = 0;
        }
      }
      else {
        local_5c = 0;
        local_58 = 0;
      }
      *(byte *)((int)param_1 + 2) = 0;
      if (param_2[9] == 0) {
        FUN_0009a184(puVar20);
      }
      else if (uVar2 != 0) {
        FUN_00099f5c(puVar20,*param_2,uVar2);
      }
      param_2[1] = 0;
      *param_2 = 0;
      iVar3 = FUN_0009a1c8(puVar20);
      uVar2 = param_2[1];
      param_1[2] = param_1[0x21b];
      while( true ) {
        uVar13 = 4 - uVar2;
        if ((int)uVar13 < 1) {
          uVar13 = *param_2;
          uVar18 = 0;
        }
        else {
          if (uVar13 == 0x20) {
            uVar18 = 0;
          }
          else {
            uVar18 = *param_2 << (uVar13 & 0xff);
          }
          uVar13 = FUN_00099df8(puVar20);
          uVar2 = param_2[1] + 0x20;
          *param_2 = uVar13;
        }
        uVar2 = uVar2 - 4;
        param_2[1] = uVar2;
        uVar18 = (uVar13 >> (uVar2 & 0xff) | uVar18) & 0xf;
        if (uVar18 == 0) break;
        if (param_2[9] == 0) {
          FUN_0009a184(puVar20);
        }
        else if (uVar2 != 0) {
          FUN_00099f5c(puVar20,uVar13,uVar2);
        }
        param_2[1] = 0;
        *param_2 = 0;
        iVar19 = FUN_0009a1c8(puVar20);
        if (iVar19 < 0) {
          uVar2 = param_2[1];
          break;
        }
        uVar13 = param_2[1];
        uVar2 = 4 - uVar13;
        if ((int)uVar2 < 1) {
          uVar2 = *param_2;
          uVar9 = 0;
        }
        else {
          if (uVar2 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = *param_2 << (uVar2 & 0xff);
          }
          uVar2 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar2;
        }
        uVar13 = uVar13 - 4;
        param_2[1] = uVar13;
        uVar9 = (uVar9 | uVar2 >> (uVar13 & 0xff)) & 0xf;
        if (uVar9 == 0xf) {
          uVar9 = 8 - uVar13;
          if ((int)uVar9 < 1) {
            uVar9 = 0;
          }
          else {
            if (uVar9 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = uVar2 << (uVar9 & 0xff);
            }
            uVar2 = FUN_00099df8(puVar20);
            uVar13 = param_2[1] + 0x20;
            *param_2 = uVar2;
          }
          uVar13 = uVar13 - 8;
          param_2[1] = uVar13;
          uVar10 = (uVar2 >> (uVar13 & 0xff) | uVar9) & 0xff;
          uVar9 = uVar10 + 0xf;
          if (uVar10 == 0xff) {
            uVar9 = 0x10 - uVar13;
            if ((int)uVar9 < 1) {
              uVar9 = 0;
            }
            else {
              if (uVar9 == 0x20) {
                uVar9 = 0;
              }
              else {
                uVar9 = uVar2 << (uVar9 & 0xff);
              }
              uVar2 = FUN_00099df8(puVar20);
              uVar13 = param_2[1] + 0x20;
              *param_2 = uVar2;
            }
            param_2[1] = uVar13 - 0x10;
            uVar9 = ((uVar9 | uVar2 >> (uVar13 - 0x10 & 0xff)) & 0xffff) + 0x10e;
          }
        }
        if (uVar18 == 2) {
          *(byte *)((int)param_1 + 2) = 1;
          if (*(code **)(param_4 + 0x18) == (code *)0x0) goto LAB_0005784a;
          iVar19 = (**(code **)(param_4 + 0x18))
                             (*(undefined4 *)(param_4 + 0x1c),param_2,param_1[0x21a],
                              param_1[0x21b] << (uint)*(byte *)((int)param_1 + 3),
                              param_1[0x21c] << (uint)*(byte *)((int)param_1 + 3),1,0xffffffff,uVar9
                              ,*(byte *)((int)param_1 + 0x88a),(byte *)((int)param_1 + 0x88d));
          if (iVar19 != 0) {
            return 0x401;
          }
          if (param_1[2] != param_1[0x21b]) {
            return 0x402;
          }
LAB_000578d4:
          uVar2 = param_2[1];
        }
        else if (uVar18 == 3) {
          uVar2 = FUN_00054d94(param_2,auStack_29,4);
          param_1[2] = uVar2;
          if (uVar2 == 0) {
            return 0x401;
          }
          uVar2 = param_2[1];
          uVar13 = 4 - uVar2;
          if ((int)uVar13 < 1) {
            uVar13 = *param_2;
            uVar18 = 0;
          }
          else {
            if (uVar13 == 0x20) {
              uVar18 = 0;
            }
            else {
              uVar18 = *param_2 << (uVar13 & 0xff);
            }
            uVar13 = FUN_00099df8(puVar20);
            uVar2 = param_2[1] + 0x20;
            *param_2 = uVar13;
          }
          uVar2 = uVar2 - 4;
          param_2[1] = uVar2;
          if (((uVar13 >> (uVar2 & 0xff) | uVar18) & 0xf) != 0) {
            return 0x401;
          }
          if (*(byte *)((int)param_1 + 2) == 1) {
            return 0x402;
          }
        }
        else {
LAB_0005784a:
          if (uVar9 == 0) goto LAB_000578d4;
          uVar2 = param_2[1];
          uVar13 = 0;
          do {
            uVar13 = uVar13 + 1;
            if (0 < (int)(8 - uVar2)) {
              uVar18 = FUN_00099df8(puVar20);
              uVar2 = param_2[1] + 0x20;
              *param_2 = uVar18;
            }
            uVar2 = uVar2 - 8;
            param_2[1] = uVar2;
          } while (uVar9 != uVar13);
        }
      }
      if (param_2[9] == 0) {
        FUN_0009a184(puVar20);
      }
      else if (uVar2 != 0) {
        FUN_00099f5c(puVar20,*param_2,uVar2);
      }
      *param_2 = 0;
      param_2[1] = 0;
      iVar19 = FUN_0009a1c8(puVar20);
      if (iVar19 < 0) {
        return 0x401;
      }
      bVar12 = *(byte *)((int)param_1 + 1);
      if (local_5c != 0 && bVar12 == 1) {
        if (param_1[2] == 0) {
LAB_0005865a:
          uVar2 = 1;
        }
        else {
          uVar24 = FUN_000a9094(param_1[0x21b]);
          uVar2 = (uint)uVar24;
          if ((int)((ulonglong)uVar24 >> 0x20) != 0) {
            return 0x402;
          }
          if (uVar2 != 1) {
            if ((int)(uVar2 << 0x1f) < 0) {
              return 0x402;
            }
            bVar23 = 3 < uVar2;
            if (uVar2 != 4) {
              bVar23 = uVar2 != 1;
            }
            if (bVar23 && (uVar2 != 4 && uVar2 != 2)) goto LAB_0005865a;
            FUN_000a9344(param_1[0x21c],uVar2);
            if (extraout_r1 != 0) {
              return 0x402;
            }
          }
        }
        if (param_2[9] == 0) {
          FUN_0009a184(puVar20,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(puVar20,*param_2);
        }
        *param_2 = 0;
        param_2[1] = 0;
        iVar19 = FUN_0009a1c8(puVar20);
        uVar13 = param_2[1];
        uVar9 = iVar3 - iVar19;
        uVar10 = local_58 + uVar9 + uVar13;
        uVar18 = param_2[9];
        if (uVar10 < 0x20) {
          if (uVar18 != 0) goto LAB_00058696;
          param_2[1] = uVar10;
          FUN_0009a184(puVar20,uVar10);
          *param_2 = 0;
          param_2[1] = 0;
        }
        else {
          if (uVar18 == 0) {
            FUN_0009a184(puVar20);
            uVar18 = param_2[9];
          }
          else {
LAB_00058696:
            if (uVar13 != 0) {
              FUN_00099f5c(puVar20,*param_2,uVar13);
              uVar18 = param_2[9];
            }
          }
          *param_2 = 0;
          param_2[1] = 0;
          FUN_0009a184(puVar20,local_58 + uVar9,uVar18 & 0xff);
        }
        if (0xe < (uint)(int)(char)(byte)param_1[0x220]) {
          return 0x401;
        }
        puVar14 = (uint *)(&PTR_DAT_000e567c)[(char)(byte)param_1[0x220]];
        uVar13 = *puVar14;
        if (uVar13 != 0xffffffff) {
          iVar16 = 0;
          do {
            bVar23 = 2 < uVar13;
            if (uVar13 != 3) {
              bVar23 = uVar13 != 0;
            }
            iVar11 = iVar16 + 1;
            if (!bVar23 || (uVar13 == 3 || uVar13 == 1)) {
              uVar7 = FUN_000a8e38(param_1[0x21f],uVar2);
              uVar4 = FUN_000a8e38(param_1[0x21b],uVar2);
              uVar10 = (uint)*(byte *)((int)param_1 + 0x88a);
              uVar21 = *(undefined4 *)(param_4 + 0x24);
              uVar26 = 0;
              uVar27 = 0;
              uVar25 = 0x27;
              puVar28 = param_1 + 0x223;
              uVar18 = uVar2;
              uVar5 = FUN_000a8e38(param_1[0x21c],uVar2);
              iVar6 = (**(code **)(param_4 + 0x20))
                                (uVar21,param_2,uVar4,uVar7,uVar5,uVar25,uVar13,iVar16,uVar26,uVar27
                                 ,uVar10,puVar28,uVar18);
              iVar16 = iVar11;
              if (iVar6 != 0) {
                return 0x401;
              }
            }
            puVar14 = puVar14 + 1;
            uVar13 = *puVar14;
          } while (uVar13 != 0xffffffff);
        }
        uVar2 = param_2[1];
        if (uVar9 < uVar2) {
          if (param_2[9] == 0) {
            param_2[1] = (uVar2 - iVar3) + iVar19;
            bVar12 = *(byte *)((int)param_1 + 1);
            goto LAB_00057a84;
          }
LAB_0005876e:
          FUN_00099f5c(puVar20,*param_2,uVar2);
          uVar13 = param_2[9];
        }
        else {
          uVar13 = param_2[9];
          if (uVar13 == 0) {
            FUN_0009a184(puVar20);
            uVar13 = param_2[9];
          }
          else if (uVar2 != 0) goto LAB_0005876e;
        }
        *param_2 = 0;
        param_2[1] = 0;
        FUN_0009a1a4(puVar20,uVar9,uVar13 & 0xff);
        bVar12 = *(byte *)((int)param_1 + 1);
      }
LAB_00057a84:
      *(byte *)((int)param_1 + 0x885) = bVar12;
      uVar13 = (uint)(byte)*param_1;
      uVar2 = param_1[0x21a];
      param_1[0x21f] = (uint)*(byte *)((int)param_1 + 3) * param_1[0x21b] + param_1[0x21b];
      break;
    case 0x2a:
      if (param_2[9] == 0) {
        FUN_0009a184(puVar20,param_2[1]);
      }
      else if (param_2[1] != 0) {
        FUN_00099f5c(puVar20,*param_2);
      }
      uVar18 = 0;
      *param_2 = 0;
      param_2[1] = 0;
      iVar3 = FUN_0009a1c8(puVar20);
      uVar2 = FUN_00054d94(param_2,(byte *)((int)param_1 + 0x887),5);
      param_1[0x21b] = uVar2;
      uVar13 = param_2[1];
      uVar2 = 3 - uVar13;
      if ((int)uVar2 < 1) {
        uVar2 = *param_2;
      }
      else {
        if (uVar2 != 0x20) {
          uVar18 = *param_2 << (uVar2 & 0xff);
        }
        uVar2 = FUN_00099df8(puVar20);
        uVar13 = param_2[1] + 0x20;
        *param_2 = uVar2;
      }
      param_2[1] = uVar13 - 3;
      iVar19 = FUN_00054a3c(param_1,(uVar18 | uVar2 >> (uVar13 - 3 & 0xff)) & 7);
      if (iVar19 != 0) {
        return 0x401;
      }
      uVar18 = param_2[1];
      uVar13 = 5 - uVar18;
      uVar2 = 0;
      if ((int)uVar13 < 1) {
        uVar13 = *param_2;
      }
      else {
        if (uVar13 != 0x20) {
          uVar2 = *param_2 << (uVar13 & 0xff);
        }
        uVar13 = FUN_00099df8(puVar20);
        uVar18 = param_2[1] + 0x20;
        *param_2 = uVar13;
      }
      param_2[1] = uVar18 - 5;
      uVar2 = (uVar13 >> (uVar18 - 5 & 0xff) | uVar2) & 0x1f;
      if (2 < uVar2 || uVar2 == 0) {
        return 0x401;
      }
      *(byte *)(param_1 + 0x220) = (byte)uVar2;
      uVar9 = param_2[1];
      uVar18 = 4 - uVar9;
      uVar13 = 0;
      if ((int)uVar18 < 1) {
        uVar18 = *param_2;
      }
      else {
        if (uVar18 != 0x20) {
          uVar13 = *param_2 << (uVar18 & 0xff);
        }
        uVar18 = FUN_00099df8(puVar20);
        uVar9 = param_2[1] + 0x20;
        *param_2 = uVar18;
      }
      uVar9 = uVar9 - 4;
      param_2[1] = uVar9;
      local_5c = (uVar18 >> (uVar9 & 0xff) | uVar13) & 0xf;
      if (local_5c == 0xf) {
        uVar13 = 8 - uVar9;
        if ((int)uVar13 < 1) {
          uVar13 = 0;
        }
        else {
          if (uVar13 == 0x20) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar18 << (uVar13 & 0xff);
          }
          uVar18 = FUN_00099df8(puVar20);
          uVar9 = param_2[1] + 0x20;
          *param_2 = uVar18;
        }
        uVar9 = uVar9 - 8;
        param_2[1] = uVar9;
        uVar13 = (uVar13 | uVar18 >> (uVar9 & 0xff)) & 0xff;
        local_5c = uVar13 + 0xf;
        if (uVar13 == 0xff) {
          uVar13 = 0x10 - uVar9;
          if ((int)uVar13 < 1) {
            uVar13 = 0;
          }
          else {
            if (uVar13 == 0x20) {
              uVar13 = 0;
            }
            else {
              uVar13 = uVar18 << (uVar13 & 0xff);
            }
            uVar18 = FUN_00099df8(puVar20);
            uVar9 = param_2[1] + 0x20;
            *param_2 = uVar18;
          }
          param_2[1] = uVar9 - 0x10;
          local_5c = ((uVar18 >> (uVar9 - 0x10 & 0xff) | uVar13) & 0xffff) + 0x10e;
        }
      }
      uVar13 = local_5c + 1;
      param_1[2] = uVar13;
      if (0x30 < uVar13) {
        return 0x402;
      }
      bVar12 = (byte)param_1[0x220];
      *(byte *)((int)param_1 + 3) = 0;
      *(byte *)(param_1 + 1) = bVar12;
      if (param_1[0x21a] == 0x2a) {
        iVar19 = (uint)bVar12 * 4;
        if ('\x18' < (char)(&DAT_000bb4f8)[(uint)bVar12 * 4]) {
          return 0x401;
        }
        local_40 = (uint)(char)(&DAT_000bb4f9)[iVar19];
        local_3c = (uint)(char)(&DAT_000bb4fa)[iVar19];
        local_38 = (uint)(char)(&DAT_000bb4fb)[iVar19];
        if (uVar13 != 0) goto LAB_000575cc;
        goto LAB_00057024;
      }
      if (uVar13 != 0) {
        local_40 = 0;
        local_3c = 0;
        local_38 = 0;
LAB_000575cc:
        local_60 = 0;
        local_68 = 0;
        puVar14 = param_1;
        do {
          uVar13 = param_2[1];
          uVar18 = 2 - uVar13;
          if ((int)uVar18 < 1) {
            uVar18 = *param_2;
            uVar9 = 0;
          }
          else {
            if (uVar18 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = *param_2 << (uVar18 & 0xff);
            }
            uVar18 = FUN_00099df8(puVar20);
            uVar13 = param_2[1] + 0x20;
            *param_2 = uVar18;
          }
          uVar10 = param_1[0x21a];
          uVar22 = uVar13 - 2;
          param_2[1] = uVar22;
          uVar9 = (uVar18 >> (uVar22 & 0xff) | uVar9) & 3 | 0x10;
          puVar14[3] = uVar9;
          if (uVar10 == 0x2a) {
            if (uVar9 == 0x11) {
              local_3c = (uint)(char)((char)local_3c + -1);
              if (((byte)param_1[1] != 0) && ((int)(local_3c | local_38 | local_40) < 0)) {
                return 0x401;
              }
              goto switchD_00057642_caseD_11;
            }
            if (uVar9 == 0x12) {
              local_38 = (uint)(char)((char)local_38 + -1);
              if (((byte)param_1[1] != 0) && ((int)(local_40 | local_38 | local_3c) < 0)) {
                return 0x401;
              }
              goto switchD_00057642_caseD_12;
            }
            if (uVar9 != 0x10) {
              if (((byte)param_1[1] != 0) && ((int)(local_40 | local_38 | local_3c) < 0)) {
                return 0x401;
              }
              goto switchD_00057642_switchD;
            }
            local_40 = (uint)(char)((char)local_40 + -1);
            if (((byte)param_1[1] != 0) && ((int)(local_3c | local_38 | local_40) < 0)) {
              return 0x401;
            }
switchD_00057642_caseD_10:
            if (uVar22 == 0) {
              uVar18 = FUN_00099df8(puVar20);
              *param_2 = uVar18;
              param_2[1] = 0x1f;
              if ((int)uVar18 < 0) {
                return 0x402;
              }
              uVar13 = 0x1e;
              bVar12 = 0;
            }
            else {
              uVar9 = uVar13 - 3;
              param_2[1] = uVar9;
              if ((uVar18 >> (uVar9 & 0xff) & 1) != 0) {
                return 0x402;
              }
              uVar9 = 1 - uVar9;
              bVar12 = 0;
              if ((int)uVar9 < 1) {
                uVar13 = uVar13 - 4;
              }
              else {
                bVar12 = 0;
                if (uVar9 != 0x20) {
                  bVar12 = (byte)(uVar18 << (uVar9 & 0xff));
                }
                uVar18 = FUN_00099df8(puVar20);
                uVar13 = param_2[1] + 0x1f;
                *param_2 = uVar18;
              }
            }
            param_2[1] = uVar13;
            *(byte *)(puVar14 + 4) = ((byte)(uVar18 >> (uVar13 & 0xff)) | bVar12) & 1;
            if (*(byte *)((int)param_1 + 2) != 0) {
              if (*(int *)(param_4 + 0x20) == 0) {
                return 0x201;
              }
              if (param_2[1] == 0) {
                uVar13 = FUN_00099df8(puVar20);
                param_2[1] = 0x1f;
                *param_2 = uVar13;
                bVar12 = (byte)(uVar13 >> 0x1f);
              }
              else {
                uVar13 = param_2[1] - 1;
                param_2[1] = uVar13;
                bVar12 = (byte)(*param_2 >> (uVar13 & 0xff)) & 1;
              }
              *(byte *)((int)puVar14 + 0x11) = bVar12;
              if (param_2[1] == 0) {
                uVar13 = FUN_00099df8(puVar20);
                param_2[1] = 0x1f;
                *param_2 = uVar13;
                bVar12 = (byte)(uVar13 >> 0x1f);
              }
              else {
                uVar13 = param_2[1] - 1;
                param_2[1] = uVar13;
                bVar12 = (byte)(*param_2 >> (uVar13 & 0xff)) & 1;
              }
              *(byte *)((int)puVar14 + 0x12) = bVar12;
              if (param_2[1] == 0) {
                uVar13 = FUN_00099df8(puVar20);
                param_2[1] = 0x1f;
                *param_2 = uVar13;
                bVar12 = (byte)(uVar13 >> 0x1f);
              }
              else {
                uVar13 = param_2[1] - 1;
                param_2[1] = uVar13;
                bVar12 = (byte)(*param_2 >> (uVar13 & 0xff)) & 1;
              }
              *(byte *)((int)puVar14 + 0x13) = bVar12;
              iVar19 = (**(code **)(param_4 + 0x20))
                                 (*(undefined4 *)(param_4 + 0x24),param_2,param_1[0x21b],
                                  param_1[0x21f],param_1[0x21c],param_1[0x21a],0,local_60,
                                  *(byte *)((int)puVar14 + 0x11),(byte)puVar14[5],
                                  *(byte *)((int)param_1 + 0x88a),param_1 + 0x223,1);
              if (iVar19 != 0) {
                return 0x401;
              }
            }
            *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) + 1;
            local_60 = local_60 + 1;
          }
          else {
switchD_00057642_switchD:
            switch(uVar9) {
            case 0x10:
              goto switchD_00057642_caseD_10;
            case 0x11:
switchD_00057642_caseD_11:
              if (uVar22 == 0) {
                uVar18 = FUN_00099df8(puVar20);
                *param_2 = uVar18;
                param_2[1] = 0x1f;
                if ((int)uVar18 < 0) {
                  return 0x402;
                }
                uVar13 = 0x1e;
                bVar12 = 0;
              }
              else {
                uVar9 = uVar13 - 3;
                param_2[1] = uVar9;
                if ((uVar18 >> (uVar9 & 0xff) & 1) != 0) {
                  return 0x402;
                }
                uVar9 = 1 - uVar9;
                bVar12 = 0;
                if ((int)uVar9 < 1) {
                  uVar13 = uVar13 - 4;
                }
                else {
                  bVar12 = 0;
                  if (uVar9 != 0x20) {
                    bVar12 = (byte)(uVar18 << (uVar9 & 0xff));
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar13 = param_2[1] + 0x1f;
                  *param_2 = uVar18;
                }
              }
              param_2[1] = uVar13;
              *(byte *)(puVar14 + 4) = ((byte)(uVar18 >> (uVar13 & 0xff)) | bVar12) & 1;
              if (*(byte *)((int)param_1 + 2) == 0) {
                *(byte *)(puVar14 + 5) = 0;
              }
              else {
                if (*(int *)(param_4 + 0x20) == 0) {
                  return 0x201;
                }
                if (param_2[1] == 0) {
                  uVar13 = FUN_00099df8(puVar20);
                  param_2[1] = 0x1f;
                  *param_2 = uVar13;
                  bVar12 = (byte)(uVar13 >> 0x1f);
                }
                else {
                  uVar13 = param_2[1] - 1;
                  param_2[1] = uVar13;
                  bVar12 = (byte)(*param_2 >> (uVar13 & 0xff)) & 1;
                }
                *(byte *)((int)puVar14 + 0x11) = bVar12;
                if (param_2[1] == 0) {
                  uVar13 = FUN_00099df8(puVar20);
                  param_2[1] = 0x1f;
                  *param_2 = uVar13;
                  bVar12 = (byte)(uVar13 >> 0x1f);
                }
                else {
                  uVar13 = param_2[1] - 1;
                  param_2[1] = uVar13;
                  bVar12 = (byte)(*param_2 >> (uVar13 & 0xff)) & 1;
                }
                *(byte *)((int)puVar14 + 0x12) = bVar12;
                if (param_2[1] == 0) {
                  uVar13 = FUN_00099df8(puVar20);
                  param_2[1] = 0x1f;
                  *param_2 = uVar13;
                  bVar12 = (byte)(uVar13 >> 0x1f);
                }
                else {
                  uVar13 = param_2[1] - 1;
                  param_2[1] = uVar13;
                  bVar12 = (byte)(*param_2 >> (uVar13 & 0xff)) & 1;
                }
                *(byte *)((int)puVar14 + 0x13) = bVar12;
                iVar19 = FUN_00054c24(param_2,1);
                uVar13 = param_2[1];
                uVar18 = 2 - uVar13;
                if ((int)uVar18 < 1) {
                  uVar18 = *param_2;
                  bVar12 = 0;
                }
                else {
                  if (uVar18 == 0x20) {
                    bVar12 = 0;
                  }
                  else {
                    bVar12 = (byte)(*param_2 << (uVar18 & 0xff));
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar13 = param_2[1] + 0x20;
                  *param_2 = uVar18;
                }
                param_2[1] = uVar13 - 2;
                *(byte *)(puVar14 + 5) = ((byte)(uVar18 >> (uVar13 - 2 & 0xff)) | bVar12) & 3;
                uVar9 = param_2[1];
                uVar18 = param_2[9];
                uVar13 = iVar19 + 2 + uVar9;
                if (uVar13 < 0x20) {
                  if (uVar18 != 0) goto LAB_00057fc8;
                  param_2[1] = uVar13;
                  FUN_0009a184(puVar20);
                  *param_2 = 0;
                  param_2[1] = 0;
                }
                else {
                  if (uVar18 == 0) {
                    FUN_0009a184(puVar20,uVar9);
                    uVar18 = param_2[9];
                  }
                  else {
LAB_00057fc8:
                    if (uVar9 != 0) {
                      FUN_00099f5c(puVar20,*param_2,uVar9);
                      uVar18 = param_2[9];
                    }
                  }
                  param_2[1] = 0;
                  *param_2 = 0;
                  FUN_0009a184(puVar20,iVar19 + 2,uVar18 & 0xff);
                }
                uVar18 = (byte)puVar14[5] - 1;
                uVar13 = uVar18;
                if (uVar18 < 2) {
                  uVar13 = 0;
                }
                if (1 < uVar18) {
                  uVar13 = 1;
                }
                iVar19 = (**(code **)(param_4 + 0x20))
                                   (*(undefined4 *)(param_4 + 0x24),param_2,param_1[0x21b],
                                    param_1[0x21f],param_1[0x21c],param_1[0x21a],uVar13,local_60,
                                    *(byte *)((int)puVar14 + 0x11),(uint)(byte)puVar14[5],
                                    *(byte *)((int)param_1 + 0x88a),param_1 + 0x223,1);
                if (iVar19 != 0) {
                  return 0x401;
                }
                uVar9 = param_2[1];
                uVar18 = 2 - uVar9;
                uVar13 = 0;
                if ((int)uVar18 < 1) {
                  uVar18 = *param_2;
                }
                else {
                  if (uVar18 != 0x20) {
                    uVar13 = *param_2 << (uVar18 & 0xff);
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar9 = param_2[1] + 0x20;
                  *param_2 = uVar18;
                }
                param_2[1] = uVar9 - 2;
                uVar13 = (uVar18 >> (uVar9 - 2 & 0xff) | uVar13) & 3;
                *(byte *)(puVar14 + 5) = (byte)uVar13;
                if (uVar13 != 0) {
                  if (*(code **)(param_4 + 0x18) == (code *)0x0) {
                    return 0x201;
                  }
                  bVar12 = *(byte *)((int)param_1 + 2);
                  uVar18 = param_1[0x21c];
                  if (bVar12 == 1) {
                    uVar18 = uVar18 << 2;
                  }
                  else if (bVar12 == 2) {
                    uVar18 = (int)(uVar18 << 3) / 3;
                  }
                  else if (bVar12 == 3) {
                    uVar18 = uVar18 << 1;
                  }
                  iVar19 = (**(code **)(param_4 + 0x18))
                                     (*(undefined4 *)(param_4 + 0x1c),param_2,param_1[0x21a],
                                      param_1[0x21f],uVar18,uVar13,*(byte *)((int)param_1 + 1),0,
                                      *(byte *)((int)param_1 + 0x88a),(byte *)((int)param_1 + 0x88d)
                                     );
                  if (iVar19 != 0) {
                    return 0x401;
                  }
                }
              }
              *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) + 2;
              local_60 = local_60 + 1;
              break;
            case 0x12:
switchD_00057642_caseD_12:
              *(byte *)(puVar14 + 4) = 0;
              *(byte *)((int)param_1 + 3) = *(byte *)((int)param_1 + 3) + 1;
              if (*(byte *)((int)param_1 + 2) != 0) {
                if (*(int *)(param_4 + 0x20) == 0) {
                  return 0x201;
                }
                *(byte *)((int)puVar14 + 0x11) = 0;
                *(byte *)((int)puVar14 + 0x12) = 0;
                *(byte *)((int)puVar14 + 0x13) = 0;
                iVar19 = (**(code **)(param_4 + 0x20))
                                   (*(undefined4 *)(param_4 + 0x24),param_2,param_1[0x21b],
                                    param_1[0x21f],param_1[0x21c],uVar10,3,local_60,0,
                                    (byte)puVar14[5],*(byte *)((int)param_1 + 0x88a),param_1 + 0x223
                                    ,1);
                if (iVar19 != 0) {
                  return 0x401;
                }
              }
              local_60 = local_60 + 1;
              break;
            case 0x13:
              uVar13 = 4 - uVar22;
              if ((int)uVar13 < 1) {
                uVar13 = 0;
              }
              else {
                if (uVar13 == 0x20) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = uVar18 << (uVar13 & 0xff);
                }
                uVar18 = FUN_00099df8(puVar20);
                uVar22 = param_2[1] + 0x20;
                *param_2 = uVar18;
              }
              uVar22 = uVar22 - 4;
              param_2[1] = uVar22;
              uVar13 = (uVar18 >> (uVar22 & 0xff) | uVar13) & 0xf;
              if (uVar13 == 0xf) {
                uVar13 = 8 - uVar22;
                if ((int)uVar13 < 1) {
                  uVar13 = 0;
                }
                else {
                  if (uVar13 == 0x20) {
                    uVar13 = 0;
                  }
                  else {
                    uVar13 = uVar18 << (uVar13 & 0xff);
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar22 = param_2[1] + 0x20;
                  *param_2 = uVar18;
                }
                uVar22 = uVar22 - 8;
                param_2[1] = uVar22;
                uVar9 = (uVar18 >> (uVar22 & 0xff) | uVar13) & 0xff;
                uVar13 = uVar9 + 0xf;
                if (uVar9 == 0xff) {
                  uVar13 = 0x10 - uVar22;
                  if ((int)uVar13 < 1) {
                    uVar18 = 0;
                  }
                  else {
                    if (uVar13 == 0x20) {
                      uVar18 = 0;
                    }
                    else {
                      uVar18 = uVar18 << (uVar13 & 0xff);
                    }
                    uVar13 = FUN_00099df8(puVar20);
                    uVar22 = param_2[1] + 0x20;
                    param_2[1] = uVar22;
                    *param_2 = uVar13;
                  }
                  uVar22 = uVar22 - 0x10;
                  param_2[1] = uVar22;
                  uVar13 = ((*param_2 >> (uVar22 & 0xff) | uVar18) & 0xffff) + 0x10e;
                }
              }
              uVar18 = 4 - uVar22;
              if (4 < uVar13 && uVar10 == 0x2a) {
                uVar13 = 0xff;
              }
              puVar14[6] = uVar13;
              if ((int)uVar18 < 1) {
                uVar18 = *param_2;
                uVar9 = 0;
              }
              else {
                if (uVar18 == 0x20) {
                  uVar9 = 0;
                }
                else {
                  uVar9 = *param_2 << (uVar18 & 0xff);
                }
                uVar18 = FUN_00099df8(puVar20);
                uVar22 = param_2[1] + 0x20;
                *param_2 = uVar18;
              }
              uVar22 = uVar22 - 4;
              param_2[1] = uVar22;
              uVar9 = (uVar18 >> (uVar22 & 0xff) | uVar9) & 0xf;
              if (uVar9 == 0xf) {
                uVar9 = 8 - uVar22;
                if ((int)uVar9 < 1) {
                  uVar9 = 0;
                }
                else {
                  if (uVar9 == 0x20) {
                    uVar9 = 0;
                  }
                  else {
                    uVar9 = uVar18 << (uVar9 & 0xff);
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar22 = param_2[1] + 0x20;
                  *param_2 = uVar18;
                }
                uVar22 = uVar22 - 8;
                param_2[1] = uVar22;
                uVar15 = (uVar18 >> (uVar22 & 0xff) | uVar9) & 0xff;
                uVar9 = uVar15 + 0xf;
                if (uVar15 == 0xff) {
                  uVar9 = 0x10 - uVar22;
                  if ((int)uVar9 < 1) {
                    uVar18 = 0;
                  }
                  else {
                    if (uVar9 == 0x20) {
                      uVar18 = 0;
                    }
                    else {
                      uVar18 = uVar18 << (uVar9 & 0xff);
                    }
                    uVar9 = FUN_00099df8(puVar20);
                    uVar22 = param_2[1] + 0x20;
                    param_2[1] = uVar22;
                    *param_2 = uVar9;
                  }
                  uVar22 = uVar22 - 0x10;
                  param_2[1] = uVar22;
                  uVar9 = ((uVar18 | *param_2 >> (uVar22 & 0xff)) & 0xffff) + 0x10e;
                }
              }
              *(short *)(puVar14 + 7) = (short)uVar9;
              if (uVar22 == 0) {
                uVar18 = FUN_00099df8(puVar20);
                *param_2 = uVar18;
                param_2[1] = 0x1f;
                if ((int)uVar18 < 0) {
                  param_2[1] = 0x17;
                  uVar22 = uVar18 >> 0x17 & 0xff;
                  if (uVar22 == 0xff) {
                    uVar15 = 7;
                    param_2[1] = 7;
                    sVar8 = (short)(uVar18 >> 7) + 0xff;
                    if ((uVar18 >> 7 & 0xffff) == 0xffff) {
LAB_0005915c:
                      uVar15 = param_2[1];
                      goto LAB_00059104;
                    }
                    goto LAB_00058328;
                  }
                  uVar18 = *param_2;
                  uVar17 = param_2[9];
                  uVar15 = 0x16;
                  *(short *)((int)puVar14 + 0x1e) = (short)uVar22 + 1;
                  param_2[1] = 0x16;
                  *(byte *)(puVar14 + 8) = (byte)((uVar18 & 0x7fffff) >> 0x16);
                }
                else {
                  uVar18 = *param_2;
                  uVar15 = 0x1e;
                  uVar17 = param_2[9];
                  ((byte *)((int)puVar14 + 0x1e))[0] = 0;
                  ((byte *)((int)puVar14 + 0x1e))[1] = 0;
                  param_2[1] = 0x1e;
                  *(byte *)(puVar14 + 8) = ((byte)(uVar18 >> 0x18) & 0x7f) >> 6;
                }
                if (uVar17 == 0) goto LAB_0005889c;
LAB_00058c52:
                FUN_00099f5c(puVar20,uVar18);
              }
              else {
                uVar18 = *param_2;
                uVar15 = uVar22 - 1;
                param_2[1] = uVar15;
                if ((uVar18 >> (uVar15 & 0xff) & 1) == 0) {
                  ((byte *)((int)puVar14 + 0x1e))[0] = 0;
                  ((byte *)((int)puVar14 + 0x1e))[1] = 0;
                }
                else {
                  uVar15 = 8 - uVar15;
                  if ((int)uVar15 < 1) {
                    uVar15 = uVar22 - 9;
                    uVar22 = 0;
                  }
                  else {
                    if (uVar15 == 0x20) {
                      uVar22 = 0;
                    }
                    else {
                      uVar22 = uVar18 << (uVar15 & 0xff);
                    }
                    uVar18 = FUN_00099df8(puVar20);
                    uVar15 = param_2[1] + 0x18;
                    *param_2 = uVar18;
                  }
                  param_2[1] = uVar15;
                  uVar22 = (uVar18 >> (uVar15 & 0xff) | uVar22) & 0xff;
                  sVar8 = (short)uVar22;
                  if (uVar22 == 0xff) {
                    uVar22 = 0x10 - uVar15;
                    if ((int)uVar22 < 1) {
                      uVar22 = 0;
                    }
                    else {
                      if (uVar22 == 0x20) {
                        uVar22 = 0;
                      }
                      else {
                        uVar22 = uVar18 << (uVar22 & 0xff);
                      }
                      uVar18 = FUN_00099df8(puVar20);
                      uVar15 = param_2[1] + 0x20;
                      *param_2 = uVar18;
                    }
                    uVar15 = uVar15 - 0x10;
                    uVar22 = uVar18 >> (uVar15 & 0xff) | uVar22;
                    param_2[1] = uVar15;
                    sVar8 = (short)uVar22 + 0xff;
                    if ((uVar22 & 0xffff) == 0xffff) {
                      if (-1 < (int)uVar15) goto LAB_0005915c;
                      uVar18 = FUN_00099df8(puVar20);
                      uVar15 = param_2[1] + 0x20;
                      param_2[1] = uVar15;
                      *param_2 = uVar18;
LAB_00059104:
                      sVar8 = 0xfe;
                    }
                  }
LAB_00058328:
                  *(short *)((int)puVar14 + 0x1e) = sVar8 + 1;
                }
                if (uVar15 == 0) {
                  uVar18 = FUN_00099df8(puVar20);
                  uVar22 = param_2[9];
                  uVar15 = 0x1f;
                  param_2[1] = 0x1f;
                  *param_2 = uVar18;
                  *(byte *)(puVar14 + 8) = (byte)(uVar18 >> 0x1f);
                  if (uVar22 != 0) {
                    uVar18 = *param_2;
                    goto LAB_00058c52;
                  }
                }
                else {
                  uVar18 = *param_2;
                  uVar15 = uVar15 - 1;
                  uVar22 = param_2[9];
                  param_2[1] = uVar15;
                  *(byte *)(puVar14 + 8) = (byte)(uVar18 >> (uVar15 & 0xff)) & 1;
                  if (uVar22 != 0) {
                    if (uVar15 != 0) goto LAB_00058c52;
                    goto LAB_00057d78;
                  }
                }
LAB_0005889c:
                FUN_0009a184(puVar20,uVar15,0);
              }
LAB_00057d78:
              param_2[1] = 0;
              *param_2 = 0;
              iVar19 = FUN_0009a1c8(puVar20);
              if (uVar13 == 3) {
                *(byte *)((int)puVar14 + 0x21) = 1;
              }
              else if (((uVar13 == 4) && (*(code **)(param_4 + 0x30) != (code *)0x0)) &&
                      (iVar16 = (**(code **)(param_4 + 0x30))
                                          (*(undefined4 *)(param_4 + 0x34),param_2,uVar9,0,0,0,
                                           uVar10), iVar16 != 0)) {
                return iVar16;
              }
              if (param_2[9] == 0) {
                FUN_0009a184(puVar20,param_2[1]);
              }
              else if (param_2[1] != 0) {
                FUN_00099f5c(puVar20,*param_2);
              }
              param_2[1] = 0;
              *param_2 = 0;
              iVar16 = FUN_0009a1c8(puVar20);
              uVar13 = uVar9 * 8 - (iVar19 - iVar16);
              if ((int)uVar13 < 0) {
                return 0x401;
              }
              uVar18 = param_2[1];
              if (uVar13 < uVar18) {
                if (param_2[9] == 0) {
                  param_2[1] = uVar18 - uVar13;
                  break;
                }
LAB_00057df2:
                FUN_00099f5c(puVar20,*param_2,uVar18);
                uVar9 = param_2[9];
              }
              else {
                uVar9 = param_2[9];
                if (uVar9 == 0) {
                  FUN_0009a184(puVar20);
                  uVar9 = param_2[9];
                }
                else if (uVar18 != 0) goto LAB_00057df2;
              }
              param_2[1] = 0;
              *param_2 = 0;
              FUN_0009a1a4(puVar20,uVar13,uVar9 & 0xff);
              break;
            default:
              goto switchD_00057642_default;
            }
          }
          puVar14 = puVar14 + 6;
          if ((int)local_5c <= local_68) goto LAB_00058fbe;
          local_68 = local_68 + 1;
        } while( true );
      }
      goto LAB_000584b2;
    }
  }
  switch(uVar2) {
  case 2:
  case 6:
  case 0x11:
  case 0x14:
  case 0x16:
    if (uVar13 != 0) goto switchD_00057696_caseD_2;
    param_1[0x21c] = 0x400;
    break;
  case 0x17:
    uVar2 = 0x200;
    if (uVar13 != 0) goto LAB_00057af0;
LAB_000579de:
    param_1[0x21c] = uVar2;
    goto LAB_00057700;
  }
switchD_00057210_caseD_3:
  switch(uVar2) {
  case 0x11:
  case 0x14:
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x27:
LAB_00057700:
    uVar2 = param_2[1];
    uVar13 = 2 - uVar2;
    if ((int)uVar13 < 1) {
      uVar13 = *param_2;
      bVar12 = 0;
    }
    else {
      if (uVar13 == 0x20) {
        bVar12 = 0;
      }
      else {
        bVar12 = (byte)(*param_2 << (uVar13 & 0xff));
      }
      uVar13 = FUN_00099df8(puVar20);
      uVar2 = param_2[1] + 0x20;
      *param_2 = uVar13;
    }
    param_2[1] = uVar2 - 2;
    bVar12 = ((byte)(uVar13 >> (uVar2 - 2 & 0xff)) | bVar12) & 3;
    *(byte *)((int)param_1 + 0x881) = bVar12;
    if (1 < bVar12) {
LAB_00056ec8:
      return 0x402;
    }
    uVar2 = param_1[0x21a];
  }
  if (param_3 != 0) {
    bVar23 = 1 < uVar2;
    if (uVar2 != 2) {
      bVar23 = uVar2 != 0x16;
    }
    if (!bVar23 || (uVar2 == 2 || uVar2 == 0x17)) {
      if (param_2[9] == 0) {
        FUN_0009a184(puVar20,param_2[1]);
      }
      else if (param_2[1] != 0) {
        FUN_00099f5c(puVar20,*param_2);
      }
      *param_2 = 0;
      param_2[1] = 0;
      iVar3 = FUN_0009a1c8(puVar20);
      if (10 < iVar3) {
        uVar2 = 0xffffffff;
        do {
          uVar13 = param_2[1];
          uVar18 = 0xb - uVar13;
          if ((int)uVar18 < 1) {
            uVar18 = *param_2;
            uVar9 = 0;
          }
          else {
            if (uVar18 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = *param_2 << (uVar18 & 0xff);
            }
            uVar18 = FUN_00099df8(puVar20);
            uVar13 = param_2[1] + 0x20;
            *param_2 = uVar18;
          }
          uVar13 = uVar13 - 0xb;
          iVar19 = iVar3 + -0xb;
          param_2[1] = uVar13;
          uVar9 = (uVar9 | uVar18 >> (uVar13 & 0xff)) & 0x7ff;
          if (uVar9 == 0x76a) {
            if (param_1[0x21e] == 0x1e) {
              uVar9 = 0x76a;
            }
            else {
LAB_000578f4:
              if (iVar19 == 0) break;
              uVar2 = 1 - uVar13;
              if ((int)uVar2 < 1) {
                uVar2 = 0;
              }
              else {
                if (uVar2 == 0x20) {
                  uVar2 = 0;
                }
                else {
                  uVar2 = uVar18 << (uVar2 & 0xff);
                }
                uVar18 = FUN_00099df8(puVar20);
                uVar13 = param_2[1] + 0x20;
                *param_2 = uVar18;
              }
              uVar13 = uVar13 - 1;
              param_2[1] = uVar13;
              if (((uVar18 >> (uVar13 & 0xff) | uVar2) & 1) == 0) {
                iVar19 = iVar3 + -0xc;
              }
              else {
                uVar2 = 8 - uVar13;
                if ((int)uVar2 < 1) {
                  uVar2 = 0;
                }
                else {
                  if (uVar2 == 0x20) {
                    uVar2 = 0;
                  }
                  else {
                    uVar2 = uVar18 << (uVar2 & 0xff);
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar13 = param_2[1] + 0x20;
                  *param_2 = uVar18;
                }
                uVar13 = uVar13 - 8;
                iVar19 = iVar3 + -0x14;
                param_2[1] = uVar13;
                uVar2 = (uVar18 >> (uVar13 & 0xff) | uVar2) & 0xff;
                if (uVar2 == 0xff) {
                  uVar2 = 0x10 - uVar13;
                  if ((int)uVar2 < 1) {
                    uVar2 = 0;
                  }
                  else {
                    if (uVar2 == 0x20) {
                      uVar2 = 0;
                    }
                    else {
                      uVar2 = uVar18 << (uVar2 & 0xff);
                    }
                    uVar18 = FUN_00099df8(puVar20);
                    uVar13 = param_2[1] + 0x20;
                    *param_2 = uVar18;
                  }
                  uVar13 = uVar13 - 0x10;
                  iVar19 = iVar3 + -0x24;
                  param_2[1] = uVar13;
                  uVar2 = ((uVar18 >> (uVar13 & 0xff) | uVar2) & 0xffff) + 0xff;
                }
                if (uVar2 < uVar13) {
                  if (param_2[9] != 0) {
LAB_00058240:
                    FUN_00099f5c(puVar20,*param_2,uVar13);
                    uVar18 = param_2[9];
                    goto LAB_0005824c;
                  }
                  param_2[1] = uVar13 - uVar2;
                }
                else {
                  uVar18 = param_2[9];
                  if (uVar18 == 0) {
                    FUN_0009a184(puVar20);
                    uVar18 = param_2[9];
                  }
                  else if (uVar13 != 0) goto LAB_00058240;
LAB_0005824c:
                  param_2[1] = 0;
                  *param_2 = 0;
                  FUN_0009a1a4(puVar20,uVar2,uVar18 & 0xff);
                }
                iVar19 = iVar19 + uVar2 * -8;
              }
            }
          }
          else if (uVar9 < 0x76b) {
            if (uVar9 == 0x2b7) {
              uVar2 = param_1[0x21e];
              bVar23 = SBORROW4(uVar2,5);
              iVar16 = uVar2 - 5;
              if (uVar2 != 5) {
                bVar23 = SBORROW4(iVar19,4);
                iVar16 = iVar3 + -0xf;
              }
              if ((uVar2 != 5 && iVar19 != 4) && iVar16 < 0 == bVar23) {
                uVar2 = FUN_00054b94(param_2);
                param_1[0x21e] = uVar2;
                if (uVar2 == 0x16 || uVar2 == 5) {
                  uVar13 = param_2[1];
                  uVar2 = 1 - uVar13;
                  if ((int)uVar2 < 1) {
                    uVar2 = *param_2;
                    bVar12 = 0;
                  }
                  else {
                    if (uVar2 == 0x20) {
                      bVar12 = 0;
                    }
                    else {
                      bVar12 = (byte)(*param_2 << (uVar2 & 0xff));
                    }
                    uVar2 = FUN_00099df8(puVar20);
                    uVar13 = param_2[1] + 0x20;
                    *param_2 = uVar2;
                  }
                  param_2[1] = uVar13 - 1;
                  bVar12 = ((byte)(uVar2 >> (uVar13 - 1 & 0xff)) | bVar12) & 1;
                  *(byte *)((int)param_1 + 0x885) = bVar12;
                  if (param_1[0x21a] == 0x2a) {
                    if (bVar12 != 0) {
                      if (*(byte *)((int)param_1 + 2) == 0) {
                        return 0x401;
                      }
                      goto LAB_000587f4;
                    }
                  }
                  else {
LAB_000587f4:
                    if (bVar12 == 1) {
                      uVar2 = FUN_00054d94(param_2,param_1 + 0x222,4);
                      param_1[0x21f] = uVar2;
                      if ((int)uVar2 < 1) {
                        return 0x401;
                      }
                    }
                  }
                  if (param_1[0x21e] == 0x16) {
                    uVar2 = param_2[1];
                    uVar13 = 4 - uVar2;
                    if ((int)uVar13 < 1) {
                      uVar13 = *param_2;
                      bVar12 = 0;
                    }
                    else {
                      if (uVar13 == 0x20) {
                        bVar12 = 0;
                      }
                      else {
                        bVar12 = (byte)(*param_2 << (uVar13 & 0xff));
                      }
                      uVar13 = FUN_00099df8(puVar20);
                      uVar2 = param_2[1] + 0x20;
                      *param_2 = uVar13;
                    }
                    param_2[1] = uVar2 - 4;
                    *(byte *)((int)param_1 + 0x889) =
                         ((byte)(uVar13 >> (uVar2 - 4 & 0xff)) | bVar12) & 0xf;
                  }
                }
                if (param_2[9] == 0) {
                  FUN_0009a184(puVar20,param_2[1]);
                }
                else if (param_2[1] != 0) {
                  FUN_00099f5c(puVar20,*param_2);
                }
                uVar9 = 0x2b7;
                param_2[1] = 0;
                *param_2 = 0;
                iVar19 = FUN_0009a1c8(puVar20);
              }
            }
            else {
              if (uVar9 != 0x548) break;
              if ((uVar2 == 0x2b7) && (param_1[0x21e] == 5)) {
                if (iVar19 == 0) break;
                uVar2 = 1 - uVar13;
                if ((int)uVar2 < 1) {
                  bVar12 = 0;
                }
                else {
                  if (uVar2 == 0x20) {
                    bVar12 = 0;
                  }
                  else {
                    bVar12 = (byte)(uVar18 << (uVar2 & 0xff));
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar13 = param_2[1] + 0x20;
                  *param_2 = uVar18;
                }
                param_2[1] = uVar13 - 1;
                iVar19 = iVar3 + -0xc;
                uVar9 = 0x548;
                *(byte *)((int)param_1 + 0x886) =
                     (bVar12 | (byte)(uVar18 >> (uVar13 - 1 & 0xff))) & 1;
              }
            }
          }
          else {
            if (uVar9 != 0x7cb) {
              if (uVar9 == 0x7cc) {
                if (param_1[0x21e] != 0x2c) goto LAB_000578f4;
                goto LAB_000577ec;
              }
              break;
            }
            if (param_1[0x21e] != 0x2b) {
              uVar2 = 1 - uVar13;
              if ((int)uVar2 < 1) {
                uVar2 = 0;
              }
              else {
                if (uVar2 == 0x20) {
                  uVar2 = 0;
                }
                else {
                  uVar2 = uVar18 << (uVar2 & 0xff);
                }
                uVar18 = FUN_00099df8(puVar20);
                uVar13 = param_2[1] + 0x20;
                *param_2 = uVar18;
              }
              uVar13 = uVar13 - 1;
              param_2[1] = uVar13;
              if (((uVar2 | uVar18 >> (uVar13 & 0xff)) & 1) != 0) {
                uVar2 = 8 - uVar13;
                if ((int)uVar2 < 1) {
                  uVar2 = 0;
                }
                else {
                  if (uVar2 == 0x20) {
                    uVar2 = 0;
                  }
                  else {
                    uVar2 = uVar18 << (uVar2 & 0xff);
                  }
                  uVar18 = FUN_00099df8(puVar20);
                  uVar13 = param_2[1] + 0x20;
                  *param_2 = uVar18;
                }
                uVar13 = uVar13 - 8;
                iVar19 = iVar3 + -0x13;
                param_2[1] = uVar13;
                uVar2 = (uVar2 | uVar18 >> (uVar13 & 0xff)) & 0xff;
                if (uVar2 == 0xff) {
                  uVar2 = 0x10 - uVar13;
                  if ((int)uVar2 < 1) {
                    uVar2 = 0;
                  }
                  else {
                    if (uVar2 == 0x20) {
                      uVar2 = 0;
                    }
                    else {
                      uVar2 = uVar18 << (uVar2 & 0xff);
                    }
                    uVar18 = FUN_00099df8(puVar20);
                    uVar13 = param_2[1] + 0x20;
                    *param_2 = uVar18;
                  }
                  uVar13 = uVar13 - 0x10;
                  iVar19 = iVar3 + -0x23;
                  param_2[1] = uVar13;
                  uVar2 = ((uVar2 | uVar18 >> (uVar13 & 0xff)) & 0xffff) + 0xff;
                }
                if (uVar2 < uVar13) {
                  if (param_2[9] != 0) {
LAB_0005845a:
                    FUN_00099f5c(puVar20,*param_2,uVar13);
                    uVar18 = param_2[9];
                    goto LAB_00058466;
                  }
                  param_2[1] = uVar13 - uVar2;
                }
                else {
                  uVar18 = param_2[9];
                  if (uVar18 == 0) {
                    FUN_0009a184(puVar20);
                    uVar18 = param_2[9];
                  }
                  else if (uVar13 != 0) goto LAB_0005845a;
LAB_00058466:
                  param_2[1] = 0;
                  *param_2 = 0;
                  FUN_0009a1a4(puVar20,uVar2,uVar18 & 0xff);
                }
                iVar19 = iVar19 + uVar2 * -8;
                uVar9 = 0x7cb;
                goto LAB_000577ec;
              }
            }
            uVar9 = 0x7cb;
          }
LAB_000577ec:
          iVar3 = iVar19;
          uVar2 = uVar9;
        } while (10 < iVar19);
      }
      uVar2 = param_1[0x21a];
    }
  }
  if (uVar2 == 0x2a) {
    if (param_2[9] == 0) {
      FUN_0009a184(puVar20,param_2[1]);
    }
    else if (param_2[1] != 0) {
      FUN_00099f5c(puVar20,*param_2);
    }
    *param_2 = 0;
    param_2[1] = 0;
    iVar3 = FUN_0009a1c8(puVar20);
    uVar2 = iVar3 - iVar1;
    FUN_00054e7c(param_2,uVar2,(byte *)((int)param_1 + 0x88e));
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    param_1[0x2a4] = uVar2;
  }
  return 0;
LAB_00058fbe:
  if (param_1[0x21a] == 0x2a) {
LAB_00057024:
    if ((byte)param_1[1] == 0) {
      if ((int)((local_3c * -2 - local_40) - local_38) < (int)(uint)(byte)param_1[0x123]) {
        return 0x401;
      }
    }
    else if ((local_40 != 0 || local_38 != 0) || local_3c != 0) {
      return 0x401;
    }
  }
LAB_000584b2:
  uVar18 = param_2[1];
  uVar13 = 1 - uVar18;
  if ((int)uVar13 < 1) {
    uVar13 = *param_2;
    uVar9 = 0;
  }
  else {
    if (uVar13 == 0x20) {
      uVar9 = 0;
    }
    else {
      uVar9 = *param_2 << (uVar13 & 0xff);
    }
    uVar13 = FUN_00099df8(puVar20);
    uVar18 = param_2[1] + 0x20;
    *param_2 = uVar13;
  }
  uVar18 = uVar18 - 1;
  param_2[1] = uVar18;
  if (((uVar9 | uVar13 >> (uVar18 & 0xff)) & 1) != 0) {
    uVar9 = 2 - uVar18;
    if ((int)uVar9 < 1) {
      uVar9 = 0;
    }
    else {
      if (uVar9 == 0x20) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar13 << (uVar9 & 0xff);
      }
      uVar13 = FUN_00099df8(puVar20);
      uVar18 = param_2[1] + 0x20;
      *param_2 = uVar13;
    }
    uVar18 = uVar18 - 2;
    param_2[1] = uVar18;
    local_5c = (uVar9 | uVar13 >> (uVar18 & 0xff)) & 3;
    if (local_5c == 3) {
      uVar9 = 4 - uVar18;
      if ((int)uVar9 < 1) {
        uVar13 = 0;
      }
      else {
        if (uVar9 == 0x20) {
          uVar13 = 0;
        }
        else {
          uVar13 = uVar13 << (uVar9 & 0xff);
        }
        uVar9 = FUN_00099df8(puVar20);
        uVar18 = param_2[1] + 0x20;
        param_2[1] = uVar18;
        *param_2 = uVar9;
      }
      uVar9 = *param_2;
      uVar18 = uVar18 - 4;
      param_2[1] = uVar18;
      uVar13 = (uVar9 >> (uVar18 & 0xff) | uVar13) & 0xf;
      local_5c = uVar13 + 3;
      if (uVar13 == 0xf) {
        uVar13 = 8 - uVar18;
        if ((int)uVar13 < 1) {
          uVar13 = 0;
        }
        else {
          if (uVar13 == 0x20) {
            uVar13 = 0;
          }
          else {
            uVar13 = uVar9 << (uVar13 & 0xff);
          }
          uVar9 = FUN_00099df8(puVar20);
          uVar18 = param_2[1] + 0x20;
          param_2[1] = uVar18;
          *param_2 = uVar9;
        }
        param_2[1] = uVar18 - 8;
        local_5c = ((uVar9 >> (uVar18 - 8 & 0xff) | uVar13) & 0xff) + 0x12;
      }
    }
    if (-1 < (int)local_5c) {
      local_60 = 0;
      do {
        if (param_2[9] == 0) {
          FUN_0009a184(puVar20,param_2[1]);
        }
        else if (param_2[1] != 0) {
          FUN_00099f5c(puVar20,*param_2);
        }
        param_2[1] = 0;
        *param_2 = 0;
        uVar7 = FUN_0009a1c8(puVar20);
        uVar13 = param_2[1];
        uVar18 = 4 - uVar13;
        if ((int)uVar18 < 1) {
          uVar18 = *param_2;
          uVar9 = 0;
        }
        else {
          if (uVar18 == 0x20) {
            uVar9 = 0;
          }
          else {
            uVar9 = *param_2 << (uVar18 & 0xff);
          }
          uVar18 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar18;
        }
        uVar13 = uVar13 - 4;
        param_2[1] = uVar13;
        uVar9 = (uVar9 | uVar18 >> (uVar13 & 0xff)) & 0xf;
        if (uVar9 == 0xf) {
          uVar9 = 8 - uVar13;
          if ((int)uVar9 < 1) {
            uVar9 = 0;
          }
          else {
            if (uVar9 == 0x20) {
              uVar9 = 0;
            }
            else {
              uVar9 = uVar18 << (uVar9 & 0xff);
            }
            uVar18 = FUN_00099df8(puVar20);
            uVar13 = param_2[1] + 0x20;
            *param_2 = uVar18;
          }
          uVar13 = uVar13 - 8;
          param_2[1] = uVar13;
          uVar10 = (uVar9 | uVar18 >> (uVar13 & 0xff)) & 0xff;
          uVar9 = uVar10 + 0xf;
          if (uVar10 == 0xff) {
            uVar9 = 0x10 - uVar13;
            if ((int)uVar9 < 1) {
              uVar18 = 0;
            }
            else {
              if (uVar9 == 0x20) {
                uVar18 = 0;
              }
              else {
                uVar18 = uVar18 << (uVar9 & 0xff);
              }
              uVar9 = FUN_00099df8(puVar20);
              uVar13 = param_2[1] + 0x20;
              param_2[1] = uVar13;
              *param_2 = uVar9;
            }
            uVar13 = uVar13 - 0x10;
            param_2[1] = uVar13;
            uVar9 = ((uVar18 | *param_2 >> (uVar13 & 0xff)) & 0xffff) + 0x10e;
          }
        }
        uVar18 = 4 - uVar13;
        if ((int)uVar18 < 1) {
          uVar18 = *param_2;
          uVar10 = 0;
        }
        else {
          if (uVar18 == 0x20) {
            uVar10 = 0;
          }
          else {
            uVar10 = *param_2 << (uVar18 & 0xff);
          }
          uVar18 = FUN_00099df8(puVar20);
          uVar13 = param_2[1] + 0x20;
          *param_2 = uVar18;
        }
        uVar13 = uVar13 - 4;
        param_2[1] = uVar13;
        uVar10 = (uVar18 >> (uVar13 & 0xff) | uVar10) & 0xf;
        if (uVar10 == 0xf) {
          uVar10 = 8 - uVar13;
          if ((int)uVar10 < 1) {
            uVar10 = 0;
          }
          else {
            if (uVar10 == 0x20) {
              uVar10 = 0;
            }
            else {
              uVar10 = uVar18 << (uVar10 & 0xff);
            }
            uVar18 = FUN_00099df8(puVar20);
            uVar13 = param_2[1] + 0x20;
            *param_2 = uVar18;
          }
          uVar13 = uVar13 - 8;
          param_2[1] = uVar13;
          uVar22 = (uVar18 >> (uVar13 & 0xff) | uVar10) & 0xff;
          uVar10 = uVar22 + 0xf;
          if (uVar22 == 0xff) {
            uVar10 = 0x10 - uVar13;
            if ((int)uVar10 < 1) {
              uVar18 = 0;
            }
            else {
              if (uVar10 == 0x20) {
                uVar18 = 0;
              }
              else {
                uVar18 = uVar18 << (uVar10 & 0xff);
              }
              uVar10 = FUN_00099df8(puVar20);
              uVar13 = param_2[1] + 0x20;
              param_2[1] = uVar13;
              *param_2 = uVar10;
            }
            uVar13 = uVar13 - 0x10;
            param_2[1] = uVar13;
            uVar10 = ((*param_2 >> (uVar13 & 0xff) | uVar18) & 0xffff) + 0x10e;
          }
        }
        if (param_2[9] == 0) {
          FUN_0009a184(puVar20);
        }
        else if (uVar13 != 0) {
          FUN_00099f5c(puVar20,*param_2,uVar13);
        }
        param_2[1] = 0;
        *param_2 = 0;
        uVar13 = FUN_0009a1c8(puVar20);
        if ((int)uVar13 < (int)(uVar10 * 8)) {
          return 0x401;
        }
        if (uVar9 == 0) {
          if (uVar10 == 0) goto LAB_00058a02;
          uVar22 = param_2[1];
          uVar9 = 0;
          uVar18 = uVar13;
          do {
            uVar15 = 8 - uVar22;
            uVar17 = 0;
            if ((int)uVar15 < 1) {
              uVar18 = *param_2;
            }
            else {
              if (uVar15 != 0x20) {
                uVar18 = *param_2;
              }
              uVar17 = 0;
              if (uVar15 != 0x20) {
                uVar17 = uVar18 << (uVar15 & 0xff);
              }
              uVar18 = FUN_00099df8(puVar20);
              uVar22 = param_2[1] + 0x20;
              *param_2 = uVar18;
            }
            uVar22 = uVar22 - 8;
            uVar9 = uVar9 + 1;
            param_2[1] = uVar22;
            if (((uVar18 >> (uVar22 & 0xff) | uVar17) & 0xff) != 0xa5) {
              return 0x401;
            }
            uVar18 = 0xa5;
          } while (uVar10 != uVar9);
        }
        else {
          if (((uVar9 == 2) && (*(code **)(param_4 + 0x30) != (code *)0x0)) &&
             (iVar19 = (**(code **)(param_4 + 0x30))
                                 (*(undefined4 *)(param_4 + 0x34),param_2,uVar10,1,0,uVar7,0x2a),
             iVar19 != 0)) {
            return iVar19;
          }
LAB_00058a02:
          uVar22 = param_2[1];
        }
        if (param_2[9] == 0) {
          FUN_0009a184(puVar20);
        }
        else if (uVar22 != 0) {
          FUN_00099f5c(puVar20,*param_2,uVar22);
        }
        param_2[1] = 0;
        *param_2 = 0;
        iVar19 = FUN_0009a1c8(puVar20);
        uVar13 = uVar10 * 8 - (uVar13 - iVar19);
        if ((int)uVar13 < 0) {
          return 0x401;
        }
        uVar18 = param_2[1];
        if (uVar13 < uVar18) {
          if (param_2[9] != 0) {
LAB_00058a34:
            FUN_00099f5c(puVar20,*param_2,uVar18);
            uVar9 = param_2[9];
            goto LAB_00058a40;
          }
          param_2[1] = uVar18 - uVar13;
        }
        else {
          uVar9 = param_2[9];
          if (uVar9 == 0) {
            FUN_0009a184(puVar20);
            uVar9 = param_2[9];
          }
          else if (uVar18 != 0) goto LAB_00058a34;
LAB_00058a40:
          param_2[1] = 0;
          *param_2 = 0;
          FUN_0009a1a4(puVar20,uVar13,uVar9 & 0xff);
        }
        local_60 = local_60 + 1;
      } while (local_60 <= (int)local_5c);
    }
  }
  if ((uVar2 != 0) && ((int)(char)(&DAT_000bb4f8)[uVar2 * 4] != (uint)*(byte *)((int)param_1 + 3)))
  {
switchD_00057642_default:
    return 0x401;
  }
  if (param_2[9] == 0) {
    FUN_0009a184(puVar20,param_2[1]);
  }
  else if (param_2[1] != 0) {
    FUN_00099f5c(puVar20,*param_2);
  }
  *param_2 = 0;
  param_2[1] = 0;
  iVar19 = FUN_0009a1c8(puVar20);
  iVar19 = iVar19 - iVar3;
  FUN_00054e7c(param_2,iVar19,(byte *)((int)param_1 + 0x48f));
  if (iVar19 < 0) {
    iVar19 = -iVar19;
  }
  *(short *)(param_1 + 0x1a4) = (short)iVar19;
LAB_0005768c:
  uVar2 = param_1[0x21a];
  switch(uVar2) {
  case 2:
  case 6:
  case 0x11:
  case 0x14:
  case 0x16:
switchD_00057696_caseD_2:
    param_1[0x21c] = 0x3c0;
    break;
  case 0x17:
LAB_00057af0:
    uVar2 = 0x1e0;
    goto LAB_000579de;
  }
  goto switchD_00057210_caseD_3;
}
