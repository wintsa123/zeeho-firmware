// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8、FUN_000a8b30、FUN_0004a184、FUN_0004975c、FUN_0009a184，操作全局量 LAB_0004b6f6、LAB_0004b716，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004b1b0
// 地址：0x4b1b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int FUN_0004b1b0(uint *param_1,int param_2,byte *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  byte *pbVar10;
  byte *pbVar9;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  ushort uVar14;
  uint uVar15;
  uint *puVar16;
  byte bVar17;
  byte *pbVar18;
  undefined4 *puVar19;
  undefined4 local_54;
  undefined4 local_50 [2];
  char local_48 [4];
  undefined4 auStack_44 [5];
  undefined4 auStack_30 [3];

  uVar12 = param_1[1];
  uVar7 = 4 - uVar12;
  local_54 = 0xffffffff;
  if ((int)uVar7 < 1) {
    uVar7 = *param_1;
    bVar17 = 0;
  }
  else {
    if (uVar7 == 0x20) {
      bVar17 = 0;
    }
    else {
      bVar17 = (byte)(*param_1 << (uVar7 & 0xff));
    }
    uVar7 = FUN_00099df8();
    uVar12 = param_1[1] + 0x20;
    *param_1 = uVar7;
  }
  param_1[1] = uVar12 - 4;
  *param_3 = ((byte)(uVar7 >> (uVar12 - 4 & 0xff)) | bVar17) & 0xf;
  uVar7 = param_1[1];
  uVar12 = 1 - uVar7;
  if ((int)uVar12 < 1) {
    uVar12 = *param_1;
    uVar15 = 0;
  }
  else {
    if (uVar12 == 0x20) {
      uVar15 = 0;
    }
    else {
      uVar15 = *param_1 << (uVar12 & 0xff);
    }
    uVar12 = FUN_00099df8(param_1 + 2);
    uVar7 = param_1[1] + 0x20;
    *param_1 = uVar12;
  }
  param_1[1] = uVar7 - 1;
  uVar7 = (uVar12 >> (uVar7 - 1 & 0xff) | uVar15) & 1;
  param_3[1] = (byte)uVar7;
  if (uVar7 == 1) {
    uVar12 = param_1[1];
    uVar7 = 0xf - uVar12;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar14 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar14 = 0;
      }
      else {
        uVar14 = (ushort)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar12 - 0xf;
    *(ushort *)(param_3 + 2) = (((ushort)(uVar7 >> (uVar12 - 0xf & 0xff)) | uVar14) & 0x7fff) + 1;
  }
  if (param_2 == 0) {
    param_3[4] = 0;
    param_3[0xbe] = 0;
    uVar15 = param_1[1];
    uVar12 = 6 - uVar15;
    uVar7 = 0;
    if ((int)uVar12 < 1) {
      uVar12 = *param_1;
    }
    else {
      if (uVar12 != 0x20) {
        uVar7 = *param_1 << (uVar12 & 0xff);
      }
      uVar12 = FUN_00099df8(param_1 + 2);
      uVar15 = param_1[1] + 0x20;
      *param_1 = uVar12;
    }
    param_1[1] = uVar15 - 6;
    uVar12 = (uVar12 >> (uVar15 - 6 & 0xff) | uVar7) & 0x3f;
    uVar7 = uVar12;
    if (0xb < uVar12) {
      uVar7 = 0xc;
    }
    param_3[0x179] = (byte)uVar7;
    if (uVar12 == 0) {
      bVar17 = 0;
    }
    else {
      uVar7 = 0;
      bVar17 = 0;
      pbVar18 = param_3;
      do {
        FUN_000a8b30(local_50,0x26);
        iVar2 = FUN_0004a184(param_1,0,&local_54,local_50);
        if (iVar2 != 0) {
          return iVar2;
        }
        bVar17 = bVar17 + local_48[0];
        if ((int)uVar7 < 0xc) {
          pbVar10 = pbVar18 + 0x17a;
          puVar1 = local_50;
          do {
            puVar19 = puVar1;
            pbVar9 = pbVar10;
            uVar5 = puVar19[1];
            uVar8 = puVar19[2];
            uVar13 = puVar19[3];
            *(undefined4 *)pbVar9 = *puVar19;
            *(undefined4 *)(pbVar9 + 4) = uVar5;
            *(undefined4 *)(pbVar9 + 8) = uVar8;
            *(undefined4 *)(pbVar9 + 0xc) = uVar13;
            pbVar10 = pbVar9 + 0x10;
            puVar1 = puVar19 + 4;
          } while (puVar19 + 4 != auStack_30);
          *(undefined4 *)(pbVar9 + 0x10) = puVar19[4];
          *(undefined2 *)(pbVar9 + 0x14) = *(undefined2 *)(puVar19 + 5);
        }
        uVar7 = uVar7 + 1;
        pbVar18 = pbVar18 + 0x26;
      } while (uVar12 != uVar7);
      uVar7 = (uint)param_3[0x179];
    }
    param_3[0x178] = bVar17;
  }
  else {
    uVar12 = param_1[1];
    uVar7 = 1 - uVar12;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar15 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar15 = 0;
      }
      else {
        uVar15 = *param_1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    uVar12 = uVar12 - 1;
    param_1[1] = uVar12;
    if (((uVar7 >> (uVar12 & 0xff) | uVar15) & 1) != 0) {
      uVar15 = 4 - uVar12;
      if ((int)uVar15 < 1) {
        uVar15 = 0;
      }
      else {
        if (uVar15 == 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar7 << (uVar15 & 0xff);
        }
        uVar7 = FUN_00099df8(param_1 + 2);
        uVar12 = param_1[1] + 0x20;
        *param_1 = uVar7;
      }
      param_1[1] = uVar12 - 4;
      uVar7 = (uVar7 >> (uVar12 - 4 & 0xff) | uVar15) & 0xf;
      param_3[4] = (byte)uVar7;
      if (7 < uVar7) {
        return -0x61;
      }
      pbVar18 = param_3 + 0x24;
      iVar2 = 0;
      while( true ) {
        if ((int)uVar7 <= iVar2) break;
        iVar3 = FUN_0004975c(param_1,0,param_3 + iVar2 + 6,pbVar18);
        pbVar18 = pbVar18 + 0x16;
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar7 = (uint)param_3[4];
        iVar2 = iVar2 + 1;
      }
      uVar12 = param_1[1];
    }
    uVar7 = 1 - uVar12;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar15 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar15 = 0;
      }
      else {
        uVar15 = *param_1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    uVar12 = uVar12 - 1;
    param_1[1] = uVar12;
    if (((uVar7 >> (uVar12 & 0xff) | uVar15) & 1) != 0) {
      uVar15 = 4 - uVar12;
      if ((int)uVar15 < 1) {
        uVar15 = 0;
      }
      else {
        if (uVar15 == 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar7 << (uVar15 & 0xff);
        }
        uVar7 = FUN_00099df8(param_1 + 2);
        uVar12 = param_1[1] + 0x20;
        *param_1 = uVar7;
      }
      param_1[1] = uVar12 - 4;
      uVar7 = (uVar7 >> (uVar12 - 4 & 0xff) | uVar15) & 0xf;
      param_3[0xbe] = (byte)uVar7;
      if (7 < uVar7) {
        return -0x61;
      }
      pbVar18 = param_3 + 0xde;
      iVar2 = 0;
      while( true ) {
        if ((int)uVar7 <= iVar2) break;
        iVar3 = FUN_0004975c(param_1,1,param_3 + iVar2 + 0xc0,pbVar18);
        pbVar18 = pbVar18 + 0x16;
        if (iVar3 != 0) {
          return iVar3;
        }
        uVar7 = (uint)param_3[0xbe];
        iVar2 = iVar2 + 1;
      }
      uVar12 = param_1[1];
    }
    uVar7 = 1 - uVar12;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar15 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar15 = 0;
      }
      else {
        uVar15 = *param_1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    uVar12 = uVar12 - 1;
    param_1[1] = uVar12;
    if (((uVar7 >> (uVar12 & 0xff) | uVar15) & 1) != 0) {
      uVar15 = 4 - uVar12;
      if ((int)uVar15 < 1) {
        uVar15 = 0;
      }
      else {
        if (uVar15 == 0x20) {
          uVar15 = 0;
        }
        else {
          uVar15 = uVar7 << (uVar15 & 0xff);
        }
        uVar7 = FUN_00099df8(param_1 + 2);
        uVar12 = param_1[1] + 0x20;
        *param_1 = uVar7;
      }
      uVar12 = uVar12 - 4;
      param_1[1] = uVar12;
      uVar7 = (uVar7 >> (uVar12 & 0xff) | uVar15) & 0xf;
      if (uVar7 != 0) {
        uVar15 = 0;
        puVar16 = param_1 + 2;
        do {
          uVar11 = 1 - uVar12;
          if ((int)uVar11 < 1) {
            uVar4 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar11 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar11 & 0xff);
            }
            uVar4 = FUN_00099df8(puVar16);
            uVar12 = param_1[1] + 0x20;
            *param_1 = uVar4;
          }
          uVar6 = uVar12 - 1;
          param_1[1] = uVar6;
          if (((uVar4 >> (uVar6 & 0xff) | uVar11) & 1) != 0) {
            uVar11 = param_1[9];
            if (uVar6 < 6) {
              if (uVar11 == 0) {
                FUN_0009a184(puVar16);
                uVar11 = param_1[9];
              }
              else if (uVar6 != 0) goto LAB_0004b6f6;
            }
            else {
              if (uVar11 == 0) {
                uVar6 = uVar12 - 6;
                param_1[1] = uVar6;
                goto LAB_0004b716;
              }
LAB_0004b6f6:
              FUN_00099f5c(puVar16,uVar4,uVar6);
              uVar11 = param_1[9];
            }
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar16,5,uVar11 & 0xff);
            uVar6 = param_1[1];
          }
LAB_0004b716:
          uVar12 = 1 - uVar6;
          if ((int)uVar12 < 1) {
            uVar12 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar12 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar12 & 0xff);
            }
            uVar12 = FUN_00099df8(puVar16);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar12;
          }
          uVar4 = uVar6 - 1;
          param_1[1] = uVar4;
          if (((uVar12 >> (uVar4 & 0xff) | uVar11) & 1) != 0) {
            uVar11 = param_1[9];
            if (uVar4 < 6) {
              if (uVar11 == 0) {
                FUN_0009a184(puVar16,uVar4);
                uVar11 = param_1[9];
              }
              else if (uVar4 != 0) goto LAB_0004b75a;
            }
            else {
              if (uVar11 == 0) {
                uVar4 = uVar6 - 6;
                param_1[1] = uVar4;
                goto LAB_0004b77a;
              }
LAB_0004b75a:
              FUN_00099f5c(puVar16,uVar12,uVar4);
              uVar11 = param_1[9];
            }
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar16,5,uVar11 & 0xff);
            uVar4 = param_1[1];
          }
LAB_0004b77a:
          uVar12 = 1 - uVar4;
          if ((int)uVar12 < 1) {
            uVar12 = *param_1;
            uVar11 = 0;
          }
          else {
            if (uVar12 == 0x20) {
              uVar11 = 0;
            }
            else {
              uVar11 = *param_1 << (uVar12 & 0xff);
            }
            uVar12 = FUN_00099df8(puVar16);
            uVar4 = param_1[1] + 0x20;
            *param_1 = uVar12;
          }
          uVar6 = uVar4 - 1;
          param_1[1] = uVar6;
          if (((uVar12 >> (uVar6 & 0xff) | uVar11) & 1) != 0) {
            uVar11 = param_1[9];
            if (uVar6 < 6) {
              if (uVar11 == 0) {
                FUN_0009a184(puVar16);
                uVar11 = param_1[9];
              }
              else if (uVar6 != 0) goto LAB_0004b7b8;
            }
            else {
              if (uVar11 == 0) {
                uVar6 = uVar4 - 6;
                param_1[1] = uVar6;
                goto LAB_0004b7d8;
              }
LAB_0004b7b8:
              FUN_00099f5c(puVar16,uVar12,uVar6);
              uVar11 = param_1[9];
            }
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar16,5,uVar11 & 0xff);
            uVar6 = param_1[1];
          }
LAB_0004b7d8:
          uVar12 = 1 - uVar6;
          if ((int)uVar12 < 1) {
            uVar11 = *param_1;
            uVar4 = 0;
          }
          else {
            if (uVar12 == 0x20) {
              uVar4 = 0;
            }
            else {
              uVar4 = *param_1 << (uVar12 & 0xff);
            }
            uVar11 = FUN_00099df8(puVar16);
            uVar6 = param_1[1] + 0x20;
            *param_1 = uVar11;
          }
          uVar12 = uVar6 - 1;
          param_1[1] = uVar12;
          if (((uVar11 >> (uVar12 & 0xff) | uVar4) & 1) != 0) {
            uVar4 = param_1[9];
            if (uVar12 < 6) {
              if (uVar4 == 0) {
                FUN_0009a184(puVar16,uVar12);
                uVar4 = param_1[9];
              }
              else if (uVar12 != 0) goto LAB_0004b816;
            }
            else {
              if (uVar4 == 0) {
                uVar12 = uVar6 - 6;
                param_1[1] = uVar12;
                goto LAB_0004b836;
              }
LAB_0004b816:
              FUN_00099f5c(puVar16,uVar11,uVar12);
              uVar4 = param_1[9];
            }
            param_1[1] = 0;
            *param_1 = 0;
            FUN_0009a1a4(puVar16,5,uVar4 & 0xff);
            uVar12 = param_1[1];
          }
LAB_0004b836:
          uVar15 = uVar15 + 1;
        } while (uVar7 != uVar15);
      }
    }
    uVar7 = 6 - uVar12;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      bVar17 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        bVar17 = 0;
      }
      else {
        bVar17 = (byte)(*param_1 << (uVar7 & 0xff));
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar12 - 6;
    param_3[0x178] = ((byte)(uVar7 >> (uVar12 - 6 & 0xff)) | bVar17) & 0x3f;
    uVar12 = param_1[1];
    uVar7 = 6 - uVar12;
    if ((int)uVar7 < 1) {
      uVar7 = *param_1;
      uVar15 = 0;
    }
    else {
      if (uVar7 == 0x20) {
        uVar15 = 0;
      }
      else {
        uVar15 = *param_1 << (uVar7 & 0xff);
      }
      uVar7 = FUN_00099df8(param_1 + 2);
      uVar12 = param_1[1] + 0x20;
      *param_1 = uVar7;
    }
    param_1[1] = uVar12 - 6;
    uVar12 = (uVar7 >> (uVar12 - 6 & 0xff) | uVar15) & 0x3f;
    uVar7 = uVar12;
    if (0xb < uVar12) {
      uVar7 = 0xc;
    }
    param_3[0x179] = (byte)uVar7;
    if (uVar12 != 0) {
      uVar7 = 0;
      pbVar18 = param_3;
      do {
        FUN_000a8b30(local_50,0x26);
        iVar2 = FUN_0004a184(param_1,1,&local_54,local_50);
        if (iVar2 != 0) {
          return iVar2;
        }
        if ((int)uVar7 < 0xc) {
          pbVar10 = pbVar18 + 0x17a;
          puVar1 = local_50;
          do {
            puVar19 = puVar1;
            pbVar9 = pbVar10;
            uVar5 = puVar19[1];
            uVar8 = puVar19[2];
            uVar13 = puVar19[3];
            *(undefined4 *)pbVar9 = *puVar19;
            *(undefined4 *)(pbVar9 + 4) = uVar5;
            *(undefined4 *)(pbVar9 + 8) = uVar8;
            *(undefined4 *)(pbVar9 + 0xc) = uVar13;
            pbVar10 = pbVar9 + 0x10;
            puVar1 = puVar19 + 4;
          } while (puVar19 + 4 != auStack_30);
          *(undefined4 *)(pbVar9 + 0x10) = puVar19[4];
          *(undefined2 *)(pbVar9 + 0x14) = *(undefined2 *)(puVar19 + 5);
        }
        uVar7 = uVar7 + 1;
        pbVar18 = pbVar18 + 0x26;
      } while (uVar12 != uVar7);
      uVar7 = (uint)param_3[0x179];
    }
  }
  pbVar18 = param_3 + 0x341;
  do {
    pbVar18 = pbVar18 + 1;
    *pbVar18 = 0xff;
  } while (param_3 + 0x34d != pbVar18);
  uVar12 = 0;
  pbVar18 = param_3;
  if (uVar7 != 0) {
    do {
      bVar17 = pbVar18[0x182];
      if (bVar17 != 0) {
        pbVar10 = pbVar18 + 0x184;
        do {
          pbVar9 = pbVar10 + 1;
          if (*pbVar10 < 0xc) {
            param_3[*pbVar10 + 0x342] = (byte)uVar12;
          }
          pbVar10 = pbVar9;
        } while (pbVar18 + 0x184 + bVar17 != pbVar9);
      }
      uVar12 = uVar12 + 1;
      pbVar18 = pbVar18 + 0x26;
    } while (uVar7 != uVar12);
  }
  return 0;
}
