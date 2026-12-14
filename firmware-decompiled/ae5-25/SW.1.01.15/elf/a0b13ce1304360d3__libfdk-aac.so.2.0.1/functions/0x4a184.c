// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00099df8，操作全局量 LAB_0004a588，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004a184
// 地址：0x4a184
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004a184(uint *param_1,int param_2,uint *param_3,byte *param_4)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;

  uVar3 = param_1[1];
  uVar8 = 2 - uVar3;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    bVar4 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      bVar4 = 0;
    }
    else {
      bVar4 = (byte)(*param_1 << (uVar8 & 0xff));
    }
    uVar8 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  param_1[1] = uVar3 - 2;
  *param_4 = ((byte)(uVar8 >> (uVar3 - 2 & 0xff)) | bVar4) & 3;
  uVar3 = param_1[1];
  uVar8 = 1 - uVar3;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    bVar4 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      bVar4 = 0;
    }
    else {
      bVar4 = (byte)(*param_1 << (uVar8 & 0xff));
    }
    uVar8 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  param_1[1] = uVar3 - 1;
  param_4[1] = ((byte)(uVar8 >> (uVar3 - 1 & 0xff)) | bVar4) & 1;
  uVar3 = param_1[1];
  uVar8 = 1 - uVar3;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    bVar4 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      bVar4 = 0;
    }
    else {
      bVar4 = (byte)(*param_1 << (uVar8 & 0xff));
    }
    uVar8 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  param_1[1] = uVar3 - 1;
  param_4[2] = ((byte)(uVar8 >> (uVar3 - 1 & 0xff)) | bVar4) & 1;
  uVar3 = param_1[1];
  uVar8 = 1 - uVar3;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    bVar4 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      bVar4 = 0;
    }
    else {
      bVar4 = (byte)(*param_1 << (uVar8 & 0xff));
    }
    uVar8 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  param_1[1] = uVar3 - 1;
  param_4[3] = ((byte)(uVar8 >> (uVar3 - 1 & 0xff)) | bVar4) & 1;
  uVar3 = param_1[1];
  uVar8 = 1 - uVar3;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar8 & 0xff);
    }
    uVar8 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  param_1[1] = uVar3 - 1;
  uVar3 = (uVar8 >> (uVar3 - 1 & 0xff) | uVar6) & 1;
  param_4[4] = (byte)uVar3;
  if (uVar3 != 0) {
    uVar3 = param_1[1];
    uVar8 = 0xb - uVar3;
    if ((int)uVar8 < 1) {
      uVar8 = *param_1;
      uVar5 = 0;
    }
    else {
      if (uVar8 == 0x20) {
        uVar5 = 0;
      }
      else {
        uVar5 = (ushort)(*param_1 << (uVar8 & 0xff));
      }
      uVar8 = FUN_00099df8(param_1 + 2);
      uVar3 = param_1[1] + 0x20;
      *param_1 = uVar8;
    }
    param_1[1] = uVar3 - 0xb;
    *(ushort *)(param_4 + 6) = (((ushort)(uVar8 >> (uVar3 - 0xb & 0xff)) | uVar5) & 0x7ff) + 1;
  }
  if (*param_4 == 3) {
    param_4[8] = 1;
    uVar3 = *param_3;
    *param_3 = uVar3 + 1;
    param_4[10] = (byte)(uVar3 + 1);
    return 0;
  }
  uVar3 = param_1[1];
  uVar8 = 4 - uVar3;
  if ((int)uVar8 < 1) {
    uVar8 = *param_1;
    uVar6 = 0;
  }
  else {
    if (uVar8 == 0x20) {
      uVar6 = 0;
    }
    else {
      uVar6 = *param_1 << (uVar8 & 0xff);
    }
    uVar8 = FUN_00099df8(param_1 + 2);
    uVar3 = param_1[1] + 0x20;
    *param_1 = uVar8;
  }
  param_1[1] = uVar3 - 4;
  uVar3 = (uVar8 >> (uVar3 - 4 & 0xff) | uVar6) & 0xf;
  param_4[8] = (byte)uVar3;
  if (uVar3 < 5) {
    if (1 < uVar3) {
      uVar8 = param_1[1];
      uVar3 = 1 - uVar8;
      if ((int)uVar3 < 1) {
        uVar6 = *param_1;
        bVar4 = 0;
      }
      else {
        if (uVar3 == 0x20) {
          bVar4 = 0;
        }
        else {
          bVar4 = (byte)(*param_1 << (uVar3 & 0xff));
        }
        uVar6 = FUN_00099df8(param_1 + 2);
        uVar8 = param_1[1] + 0x20;
        *param_1 = uVar6;
      }
      param_1[1] = uVar8 - 1;
      uVar3 = (uint)param_4[8];
      param_4[9] = ((byte)(uVar6 >> (uVar8 - 1 & 0xff)) | bVar4) & 1;
    }
    puVar7 = param_1 + 2;
    pbVar9 = param_4;
    pbVar11 = param_4;
    if (uVar3 != 0) {
      do {
        if (param_2 == 0) {
          uVar3 = *param_3;
          *param_3 = uVar3 + 1;
          pbVar11[10] = (byte)(uVar3 + 1);
          uVar8 = param_1[1];
          uVar6 = 7 - uVar8;
          uVar3 = 0;
          if ((int)uVar6 < 1) {
            uVar6 = *param_1;
          }
          else {
            if (uVar6 != 0x20) {
              uVar3 = *param_1 << (uVar6 & 0xff);
            }
            uVar6 = FUN_00099df8(puVar7);
            uVar8 = param_1[1] + 0x20;
            *param_1 = uVar6;
          }
          param_1[1] = uVar8 - 7;
          uVar3 = (uVar6 >> (uVar8 - 7 & 0xff) | uVar3) & 0x7f;
          pbVar9[0x10] = (byte)uVar3;
          if (uVar3 == 0) {
            pbVar9[0xe] = 0;
          }
          else {
            pbVar9[0xe] = 1;
            pbVar9[0xf] = 1;
          }
        }
        else {
          uVar3 = param_1[1];
          uVar8 = 1 - uVar3;
          if ((int)uVar8 < 1) {
            uVar8 = *param_1;
            uVar6 = 0;
          }
          else {
            if (uVar8 == 0x20) {
              uVar6 = 0;
            }
            else {
              uVar6 = *param_1 << (uVar8 & 0xff);
            }
            uVar8 = FUN_00099df8(puVar7);
            uVar3 = param_1[1] + 0x20;
            *param_1 = uVar8;
          }
          uVar3 = uVar3 - 1;
          param_1[1] = uVar3;
          if (((uVar8 >> (uVar3 & 0xff) | uVar6) & 1) == 0) {
            uVar3 = *param_3 + 1;
            *param_3 = uVar3;
          }
          else {
            uVar6 = 6 - uVar3;
            if ((int)uVar6 < 1) {
              uVar6 = 0;
            }
            else {
              if (uVar6 == 0x20) {
                uVar6 = 0;
              }
              else {
                uVar6 = uVar8 << (uVar6 & 0xff);
              }
              uVar8 = FUN_00099df8(puVar7);
              uVar3 = param_1[1] + 0x20;
              *param_1 = uVar8;
            }
            param_1[1] = uVar3 - 6;
            uVar3 = (uVar8 >> (uVar3 - 6 & 0xff) | uVar6) & 0x3f;
            *param_3 = uVar3;
          }
          pbVar11[10] = (byte)uVar3;
          uVar3 = param_1[1];
          uVar8 = 1 - uVar3;
          if ((int)uVar8 < 1) {
            uVar8 = *param_1;
            uVar6 = 0;
          }
          else {
            if (uVar8 == 0x20) {
              uVar6 = 0;
            }
            else {
              uVar6 = *param_1 << (uVar8 & 0xff);
            }
            uVar8 = FUN_00099df8(puVar7);
            uVar3 = param_1[1] + 0x20;
            *param_1 = uVar8;
          }
          uVar3 = uVar3 - 1;
          param_1[1] = uVar3;
          uVar6 = (uVar8 >> (uVar3 & 0xff) | uVar6) & 1;
          pbVar9[0xe] = (byte)uVar6;
          if (uVar6 != 0) {
            uVar6 = 1 - uVar3;
            if ((int)uVar6 < 1) {
              uVar6 = 0;
            }
            else {
              if (uVar6 == 0x20) {
                uVar6 = 0;
              }
              else {
                uVar6 = uVar8 << (uVar6 & 0xff);
              }
              uVar8 = FUN_00099df8(puVar7);
              uVar3 = param_1[1] + 0x20;
              *param_1 = uVar8;
            }
            uVar3 = uVar3 - 1;
            param_1[1] = uVar3;
            uVar6 = (uVar8 >> (uVar3 & 0xff) | uVar6) & 1;
            pbVar9[0xf] = (byte)uVar6;
            if (uVar6 == 0) {
              uVar6 = 4 - uVar3;
              bVar4 = 0;
              if (0 < (int)uVar6) {
                if (uVar6 != 0x20) {
                  bVar4 = (byte)(uVar8 << (uVar6 & 0xff));
                }
                uVar8 = FUN_00099df8(puVar7);
                uVar3 = param_1[1] + 0x20;
                *param_1 = uVar8;
              }
              uVar3 = uVar3 - 4;
              param_1[1] = uVar3;
              uVar6 = 4 - uVar3;
              bVar4 = (byte)(uVar8 >> (uVar3 & 0xff)) | bVar4;
              bVar1 = bVar4 & 0xf;
              if ((int)uVar6 < 1) {
                bVar4 = 0;
              }
              pbVar9[0x10] = bVar1;
              if (0 < (int)uVar6) {
                if (uVar6 == 0x20) {
                  bVar4 = 0;
                }
                else {
                  bVar4 = (byte)(uVar8 << (uVar6 & 0xff));
                }
                uVar8 = FUN_00099df8(puVar7);
                uVar3 = param_1[1] + 0x20;
                *param_1 = uVar8;
              }
              param_1[1] = uVar3 - 4;
              pbVar9[0x11] = ((byte)(uVar8 >> (uVar3 - 4 & 0xff)) | bVar4) & 0xf;
            }
            else {
              uVar6 = 7 - uVar3;
              if ((int)uVar6 < 1) {
                bVar4 = 0;
              }
              else {
                if (uVar6 == 0x20) {
                  bVar4 = 0;
                }
                else {
                  bVar4 = (byte)(uVar8 << (uVar6 & 0xff));
                }
                uVar8 = FUN_00099df8(puVar7);
                uVar3 = param_1[1] + 0x20;
                *param_1 = uVar8;
              }
              param_1[1] = uVar3 - 7;
              pbVar9[0x10] = ((byte)(uVar8 >> (uVar3 - 7 & 0xff)) | bVar4) & 0x7f;
            }
          }
        }
        pbVar11 = pbVar11 + 1;
        pbVar9 = pbVar9 + 4;
      } while ((int)pbVar11 - (int)param_4 < (int)(uint)param_4[8]);
      if (1 < param_4[8]) {
        iVar10 = 1;
        do {
          while (uVar3 = param_1[1], param_4[9] != 0) {
            uVar8 = 4 - uVar3;
            if ((int)uVar8 < 1) {
              uVar8 = *param_1;
              bVar4 = 0;
            }
            else {
              if (uVar8 == 0x20) {
                bVar4 = 0;
              }
              else {
                bVar4 = (byte)(*param_1 << (uVar8 & 0xff));
              }
              uVar8 = FUN_00099df8(param_1 + 2);
              uVar3 = param_1[1] + 0x20;
              *param_1 = uVar8;
            }
            param_1[1] = uVar3 - 4;
            param_4[iVar10 * 2 + 0x1e] = ((byte)(uVar8 >> (uVar3 - 4 & 0xff)) | bVar4) & 0xf;
            iVar10 = iVar10 + 1;
            if ((int)(uint)param_4[8] <= iVar10) goto LAB_0004a588;
          }
          uVar8 = 10 - uVar3;
          if ((int)uVar8 < 1) {
            uVar5 = 0;
            uVar8 = *param_1;
          }
          else {
            if (uVar8 == 0x20) {
              uVar5 = 0;
            }
            else {
              uVar5 = (ushort)(*param_1 << (uVar8 & 0xff));
            }
            uVar8 = FUN_00099df8(param_1 + 2);
            uVar3 = param_1[1] + 0x20;
            *param_1 = uVar8;
          }
          param_1[1] = uVar3 - 10;
          *(ushort *)(param_4 + iVar10 * 2 + 0x1e) =
               ((ushort)(uVar8 >> (uVar3 - 10 & 0xff)) | uVar5) & 0x3ff;
          iVar10 = iVar10 + 1;
        } while (iVar10 < (int)(uint)param_4[8]);
      }
    }
LAB_0004a588:
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffff9f;
  }
  return uVar2;
}
