// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00061070、FUN_00061580、FUN_00099f5c、FUN_00061598、FUN_00038880，操作全局量 LAB_00039102、LAB_00039144，根据条件分支处理，包含循环遍历。
// 名称：FUN_00038d10
// 地址：0x38d10
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

uint FUN_00038d10(int param_1,uint *param_2,uint param_3,undefined4 param_4,uint param_5)

{
  byte bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  byte *unaff_r8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint local_44;
  uint local_3c;
  undefined4 local_34;

  uVar11 = param_2[1];
  puVar2 = (uint *)0x0;
  if (param_1 != 0) {
    puVar2 = (uint *)FUN_00061070();
  }
  uVar3 = *param_2;
  if ((param_5 & 0x48) == 0) {
    uVar4 = 0;
    if (uVar3 == 2) {
      uVar11 = param_2[2];
      if (0 < (int)param_2[1] >> 3) {
        uVar3 = (int)param_2[1] >> 3;
        local_3c = 0;
        do {
          uVar5 = uVar3;
          if (0x1fd < (int)uVar3) {
            uVar5 = 0x1fe;
          }
          if ((int)uVar3 < 0xff) {
            iVar6 = local_3c + 0x10;
          }
          else {
            iVar6 = local_3c + 0x18;
          }
          uVar4 = iVar6 + uVar5 * 8;
          if (0xfe < (int)uVar3) {
            unaff_r8 = (byte *)(uVar5 - 0xff);
          }
          uVar8 = uVar3 - uVar5;
          if ((int)uVar3 < 0xff) {
            unaff_r8 = (byte *)0xffffffff;
          }
          if (param_1 != 0) {
            puVar2 = (uint *)FUN_00061070(param_1);
            if (puVar2 == (uint *)0x0) {
              local_34 = FUN_00061580(param_1,0);
            }
            else {
              uVar3 = puVar2[1];
              if (uVar3 + 3 < 0x20) {
                puVar2[1] = uVar3 + 3;
                *puVar2 = *puVar2 << 3 | 4;
              }
              else {
                FUN_00099f5c(puVar2 + 2,
                             4U >> (uVar3 - 0x1d & 0xff) | *puVar2 << (0x20 - uVar3 & 0xff),0x20);
                *puVar2 = 4;
                puVar2[1] = uVar3 - 0x1d;
              }
              local_34 = FUN_00061580(param_1,0);
              uVar3 = puVar2[1];
              uVar10 = uVar3 + 4;
              if (uVar10 < 0x20) {
                puVar2[1] = uVar10;
                uVar9 = param_3 & 0xf | *puVar2 << 4;
                *puVar2 = uVar9;
              }
              else {
                uVar10 = uVar3 - 0x1c;
                uVar9 = param_3 & 0xf;
                FUN_00099f5c(puVar2 + 2,*puVar2 << (0x20 - uVar3 & 0xff) | uVar9 >> (uVar10 & 0xff),
                             0x20);
                *puVar2 = uVar9;
                puVar2[1] = uVar10;
              }
              uVar3 = uVar10 + 1;
              if (uVar3 < 0x20) {
                uVar9 = uVar9 << 1;
                *puVar2 = uVar9;
                puVar2[1] = uVar3;
              }
              else {
                FUN_00099f5c(puVar2 + 2,uVar9 << (0x20 - uVar10 & 0xff),0x20);
                uVar3 = uVar10 - 0x1f;
                uVar9 = 0;
                puVar2[1] = uVar3;
                *puVar2 = 0;
              }
              if ((int)unaff_r8 < 0) {
                if (uVar3 + 8 < 0x20) {
                  puVar2[1] = uVar3 + 8;
                  *puVar2 = uVar5 & 0xff | uVar9 << 8;
                }
                else {
                  FUN_00099f5c(puVar2 + 2,
                               (uVar5 & 0xff) >> (uVar3 - 0x18 & 0xff) |
                               uVar9 << (0x20 - uVar3 & 0xff),0x20);
                  *puVar2 = uVar5 & 0xff;
                  puVar2[1] = uVar3 - 0x18;
                }
              }
              else {
                uVar10 = uVar3 + 8;
                if (uVar10 < 0x20) {
                  puVar2[1] = uVar10;
                  uVar12 = uVar9 << 8 | 0xff;
                  *puVar2 = uVar12;
                }
                else {
                  uVar12 = 0xff;
                  uVar10 = uVar3 - 0x18;
                  FUN_00099f5c(puVar2 + 2,0xffU >> (uVar10 & 0xff) | uVar9 << (0x20 - uVar3 & 0xff),
                               0x20);
                  *puVar2 = 0xff;
                  puVar2[1] = uVar10;
                }
                if (uVar10 + 8 < 0x20) {
                  puVar2[1] = uVar10 + 8;
                  *puVar2 = (uint)unaff_r8 & 0xff | uVar12 << 8;
                }
                else {
                  FUN_00099f5c(puVar2 + 2,
                               uVar12 << (0x20 - uVar10 & 0xff) |
                               ((uint)unaff_r8 & 0xff) >> (uVar10 - 0x18 & 0xff),0x20);
                  *puVar2 = (uint)unaff_r8 & 0xff;
                  puVar2[1] = uVar10 - 0x18;
                }
              }
            }
            pbVar7 = (byte *)(uVar11 - 1);
            unaff_r8 = pbVar7 + uVar5;
            do {
              while( true ) {
                pbVar7 = pbVar7 + 1;
                bVar1 = *pbVar7;
                if (puVar2 != (uint *)0x0) break;
LAB_00039102:
                if (unaff_r8 == pbVar7) goto LAB_00039144;
              }
              uVar3 = puVar2[1];
              if (uVar3 + 8 < 0x20) {
                puVar2[1] = uVar3 + 8;
                *puVar2 = (uint)bVar1 | *puVar2 << 8;
                goto LAB_00039102;
              }
              FUN_00099f5c(puVar2 + 2,
                           *puVar2 << (0x20 - uVar3 & 0xff) | (uint)(bVar1 >> (uVar3 - 0x18 & 0xff))
                          );
              *puVar2 = (uint)bVar1;
              puVar2[1] = uVar3 - 0x18;
            } while (unaff_r8 != pbVar7);
LAB_00039144:
            FUN_00061598(param_1,local_34);
          }
          uVar3 = uVar8;
          local_3c = uVar4;
        } while (0 < (int)uVar8);
      }
    }
    else if (6 < (int)uVar11) {
      uVar4 = 0;
      while( true ) {
        if (uVar3 < 2) {
          uVar5 = uVar11 - 7;
          if ((int)uVar5 < 0x78) {
            uVar8 = 0xffffffff;
            uVar11 = uVar5;
          }
          else {
            uVar5 = uVar11 - 0xf;
            uVar8 = 0;
            uVar11 = uVar5;
          }
        }
        else {
          uVar5 = uVar11 + 7;
          uVar8 = 0xffffffff;
        }
        uVar5 = (int)uVar5 >> 3;
        uVar10 = 0x10d;
        if ((int)uVar5 < 0x10e) {
          uVar10 = uVar5;
        }
        if (0xe < (int)uVar5) {
          uVar8 = uVar10 - 0xe;
        }
        if (puVar2 == (uint *)0x0) {
          if ((int)uVar8 < 0) {
            iVar6 = 7;
          }
          else {
            iVar6 = 0xf;
          }
        }
        else {
          uVar3 = puVar2[1];
          uVar5 = uVar3 + 3;
          if (uVar5 < 0x20) {
            puVar2[1] = uVar5;
            local_44 = *puVar2 << 3 | 6;
            *puVar2 = local_44;
          }
          else {
            uVar5 = uVar3 - 0x1d;
            local_44 = 6;
            FUN_00099f5c(puVar2 + 2,*puVar2 << (0x20 - uVar3 & 0xff) | 6U >> (uVar5 & 0xff),0x20);
            *puVar2 = 6;
            puVar2[1] = uVar5;
          }
          if ((int)uVar8 < 0) {
            if (uVar5 + 4 < 0x20) {
              uVar3 = *param_2;
              puVar2[1] = uVar5 + 4;
              iVar6 = 7;
              *puVar2 = uVar10 & 0xf | local_44 << 4;
            }
            else {
              FUN_00099f5c(puVar2 + 2,
                           (uVar10 & 0xf) >> (uVar5 - 0x1c & 0xff) |
                           local_44 << (0x20 - uVar5 & 0xff),0x20);
              uVar3 = *param_2;
              iVar6 = 7;
              *puVar2 = uVar10 & 0xf;
              puVar2[1] = uVar5 - 0x1c;
            }
          }
          else {
            uVar9 = uVar5 + 4;
            if (uVar9 < 0x20) {
              puVar2[1] = uVar9;
              local_3c = local_44 << 4 | 0xf;
              *puVar2 = local_3c;
            }
            else {
              uVar9 = uVar5 - 0x1c;
              local_3c = 0xf;
              FUN_00099f5c(puVar2 + 2,local_44 << (0x20 - uVar5 & 0xff) | 0xfU >> (uVar9 & 0xff),
                           0x20);
              *puVar2 = 0xf;
              puVar2[1] = uVar9;
            }
            if (uVar9 + 8 < 0x20) {
              uVar3 = *param_2;
              puVar2[1] = uVar9 + 8;
              iVar6 = 0xf;
              *puVar2 = uVar8 & 0xff | local_3c << 8;
            }
            else {
              FUN_00099f5c(puVar2 + 2,
                           local_3c << (0x20 - uVar9 & 0xff) |
                           (uVar8 & 0xff) >> (uVar9 - 0x18 & 0xff),0x20);
              uVar3 = *param_2;
              iVar6 = 0xf;
              *puVar2 = uVar8 & 0xff;
              puVar2[1] = uVar9 - 0x18;
            }
          }
        }
        uVar4 = uVar4 + iVar6;
        uVar5 = uVar10 * 8;
        if ((int)uVar11 <= (int)(uVar10 * 8)) {
          uVar5 = uVar11;
        }
        if (3 < (int)uVar5) {
          iVar6 = FUN_00038880(puVar2,uVar3,param_2[2],uVar5);
          uVar4 = uVar4 + iVar6;
        }
        uVar11 = uVar11 - uVar5;
        if ((int)uVar11 < 7) break;
        uVar3 = *param_2;
      }
    }
  }
  else {
    if ((-1 < (int)(param_5 << 0x1b)) || (1 < uVar3 - 0xd)) {
      if ((int)uVar11 < 4) {
        return 0;
      }
      uVar11 = FUN_00038880(puVar2,uVar3,param_2[2],uVar11);
      return uVar11;
    }
    if (puVar2 != (uint *)0x0) {
      uVar3 = param_2[2];
      if ((int)uVar11 < 8) {
        iVar6 = 0;
        uVar4 = uVar11;
      }
      else {
        pbVar7 = (byte *)(uVar3 - 1);
        uVar4 = uVar11 - 8 >> 3;
        do {
          uVar5 = puVar2[1];
          pbVar7 = pbVar7 + 1;
          bVar1 = *pbVar7;
          if (uVar5 + 8 < 0x20) {
            puVar2[1] = uVar5 + 8;
            *puVar2 = (uint)bVar1 | *puVar2 << 8;
          }
          else {
            FUN_00099f5c(puVar2 + 2,
                         *puVar2 << (0x20 - uVar5 & 0xff) | (uint)(bVar1 >> (uVar5 - 0x18 & 0xff)));
            *puVar2 = (uint)bVar1;
            puVar2[1] = uVar5 - 0x18;
          }
        } while ((byte *)(uVar3 + uVar4) != pbVar7);
        iVar6 = uVar4 + 1;
        uVar4 = (uVar11 - 8) + uVar4 * -8;
      }
      if (0 < (int)uVar4) {
        uVar8 = puVar2[1];
        uVar5 = (int)(uint)*(byte *)(uVar3 + iVar6) >> (8 - uVar4 & 0xff);
        uVar3 = (&DAT_000c5e24)[uVar4];
        if (uVar4 + uVar8 < 0x20) {
          puVar2[1] = uVar4 + uVar8;
          *puVar2 = uVar5 & uVar3 | *puVar2 << (uVar4 & 0xff);
          return uVar11;
        }
        uVar5 = uVar5 & uVar3;
        uVar4 = (uVar8 - 0x20) + uVar4;
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = *puVar2 << (0x20 - uVar8 & 0xff);
        }
        FUN_00099f5c(puVar2 + 2,uVar5 >> (uVar4 & 0xff) | uVar3,0x20);
        *puVar2 = uVar5;
        puVar2[1] = uVar4;
        return uVar11;
      }
    }
    uVar4 = uVar11;
  }
  return uVar4;
}
