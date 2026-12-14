// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e12e5c、FUN_ram_02d1b552、FUN_ram_02d10b6c、FUN_ram_02e13026、FUN_ram_02d10d20，操作全局量 LAB_ram_02e14488、LAB_ram_02e1466c，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e143b2
// 地址：0x2e143b2
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e143b2(int param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  ushort uVar1;
  longlong lVar2;
  byte bVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined8 uVar15;
  uint local_34;

  local_34 = 0;
  if ((((param_1 != 0) && (param_2 != (undefined4 *)0x0)) && (param_3 != 0)) && (param_4 != 0)) {
    *(undefined4 **)(param_1 + 0x37e8) = param_2;
    *(int *)(param_1 + 0x37ec) = param_3;
    FUN_ram_02e12e5c(param_1,0);
    (*(code *)param_2[1])(param_3,(code *)param_2[1],0,0,0);
    iVar5 = (*(code *)*param_2)(param_3,param_4,param_5,(code *)*param_2);
    if (iVar5 < 0) {
      return 0xfffffffa;
    }
    uVar6 = FUN_ram_02d1b552(0x8800);
    *(undefined4 *)(param_1 + 0x37e4) = uVar6;
    uVar6 = FUN_ram_02d1b552(0x120);
    *(undefined4 *)(param_1 + 0x3800) = uVar6;
    iVar5 = *(int *)(param_1 + 0x37e4);
    if (iVar5 != 0) {
      *(int *)(param_1 + 0x37e0) = iVar5;
      FUN_ram_02d10b6c(iVar5,0,0x8800);
      uVar7 = *(uint *)(param_1 + 0x37e4) & 0x3ff;
      if (uVar7 != 0) {
        *(uint *)(param_1 + 0x37e0) = (0x400 - uVar7) + *(int *)(param_1 + 0x37e0);
      }
      uVar7 = *(uint *)(param_1 + 0x3800);
      if (uVar7 != 0) {
        if ((uVar7 & 0x1f) == 0) {
          *(uint *)(param_1 + 0x3804) = uVar7;
        }
        else {
          *(uint *)(param_1 + 0x3804) = (0x20 - (uVar7 & 0x1f)) + uVar7;
        }
        FUN_ram_02d10b6c(*(undefined4 *)(param_1 + 0x3804),0,0x100);
        *(int *)(param_1 + 0x37a0) = param_5;
        FUN_ram_02e12e5c(param_1,10);
        uVar7 = 0;
        iVar5 = param_4;
LAB_ram_02e14488:
        do {
          iVar8 = (**(code **)(param_1 + 0xcc))
                            (*(undefined4 *)(param_1 + 0x44),*(code **)(param_1 + 0xcc));
          if (iVar8 != 0) {
LAB_ram_02e1466c:
            FUN_ram_02e12e5c(param_1,0x32);
            if (*(char *)(param_1 + 0x141) == '\0') {
              FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x1000000);
            }
            uVar1 = *(ushort *)(param_1 + 0x100);
            iVar5 = 0;
            puVar10 = (uint *)(param_1 + 0x1b4);
            while( true ) {
              iVar8 = *(int *)(param_1 + 0x154);
              uVar7 = *(uint *)(param_1 + 0x150);
              if ((int)(uint)uVar1 <= iVar5) break;
              uVar9 = *puVar10;
              iVar5 = iVar5 + 1;
              puVar10[0x19] = (uint)((ulonglong)uVar7 * (ulonglong)uVar9);
              puVar10[0x1a] =
                   (int)((ulonglong)uVar7 * (ulonglong)uVar9 >> 0x20) +
                   ((int)uVar9 >> 0x1f) * uVar7 + iVar8 * uVar9;
              puVar10 = puVar10 + 0x2c;
            }
            lVar2 = (ulonglong)uVar7 * (ulonglong)*(uint *)(param_1 + 0x148);
            uVar15 = FUN_ram_02d10d20((int)lVar2,
                                      (int)((ulonglong)lVar2 >> 0x20) +
                                      *(int *)(param_1 + 0x14c) * uVar7 +
                                      iVar8 * *(uint *)(param_1 + 0x148),1000000,0);
            *(undefined8 *)(param_1 + 0x3780) = uVar15;
            if (*(byte *)(param_1 + 0x141) == 0) {
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffdd;
            }
            else {
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 2;
              iVar5 = FUN_ram_02d1b476((uint)*(byte *)(param_1 + 0x141) * 100);
              *(int *)(param_1 + 0x37a8) = iVar5;
              if (iVar5 == 0) {
                return 0xffffffff;
              }
              FUN_ram_02d10b6c(iVar5,0,(uint)*(byte *)(param_1 + 0x141) * 100);
              FUN_ram_02e13b94(param_1);
              puVar10 = (uint *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13e) +
                                                           param_1 + 0x102) * 0xb0 + 0x1d8);
              if ((**(byte **)(param_1 + 0x80) & 1) == 0) {
                *puVar10 = **(byte **)(param_1 + 0x80) & 1;
              }
              if (*puVar10 == 0) {
                *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffdf;
              }
              else {
                *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 0x20;
                FUN_ram_02e132f6(param_1,*(undefined1 *)(param_1 + 0x13e));
                *(uint *)(param_1 + 0x3840) =
                     (uint)(*(int *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13e) +
                                                               param_1 + 0x102) * 0xb0 + 0x1a0) == 0
                           );
              }
            }
            FUN_ram_02e12e5c(param_1,0x3c);
            if (*(byte *)(param_1 + 0x142) == 0) {
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) & 0xffffffee;
            }
            else {
              *(uint *)(param_1 + 0x4c) = *(uint *)(param_1 + 0x4c) | 1;
              iVar5 = FUN_ram_02d1b476((uint)*(byte *)(param_1 + 0x142) * 0x30);
              *(int *)(param_1 + 0x37a4) = iVar5;
              if (iVar5 == 0) {
                return 0xffffffff;
              }
              FUN_ram_02d10b6c(iVar5,0,(uint)*(byte *)(param_1 + 0x142) * 0x30);
              FUN_ram_02e13e88(param_1);
              puVar10 = (uint *)(param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x13f) +
                                                           param_1 + 0x10a) * 0xb0 + 0x1d8);
              bVar3 = **(byte **)(param_1 + 0x80) >> 1;
              if ((bVar3 & 1) == 0) {
                *puVar10 = bVar3 & 1;
              }
              if (*puVar10 == 0) {
                uVar7 = *(uint *)(param_1 + 0x4c) & 0xffffffef;
              }
              else {
                uVar7 = *(uint *)(param_1 + 0x4c) | 0x10;
              }
              *(uint *)(param_1 + 0x4c) = uVar7;
            }
            FUN_ram_02e12e5c(param_1,0x46);
            if (*(char *)(param_1 + 0x143) == '\0') {
              uVar7 = *(uint *)(param_1 + 0x4c) & 0xffffffbb;
            }
            else {
              FUN_ram_02e14216(param_1);
              uVar7 = *(uint *)(param_1 + 0x4c);
              *(uint *)(param_1 + 0x4c) = uVar7 | 4;
              iVar5 = param_1 + (uint)*(byte *)((uint)*(byte *)(param_1 + 0x140) + param_1 + 0x116)
                                * 0xb0;
              puVar10 = (uint *)(iVar5 + 0x1d8);
              bVar3 = **(byte **)(param_1 + 0x80) >> 2;
              if ((bVar3 & 1) == 0) {
                *puVar10 = bVar3 & 1;
              }
              if (*puVar10 == 0) {
                uVar7 = uVar7 & 0xffffffbf | 4;
              }
              else {
                *(undefined4 *)(param_1 + 0x3880) = 0x8000;
                iVar8 = FUN_ram_02d1b476(0x8000);
                *(int *)(param_1 + 0x3884) = iVar8;
                if (iVar8 == 0) {
                  *puVar10 = 0;
                }
                *(undefined4 *)(param_1 + 0x388c) = 0x8000;
                iVar8 = FUN_ram_02d1b476(0x8000);
                *(int *)(param_1 + 0x3890) = iVar8;
                if (iVar8 == 0) {
                  *puVar10 = 0;
                }
                *(int *)(param_1 + 0x3894) = iVar8;
                iVar5 = *(int *)(iVar5 + 0x1dc);
                *(undefined4 *)(param_1 + 0x3888) = *(undefined4 *)(param_1 + 0x3884);
                if (iVar5 == 7) {
                  *(undefined4 *)(param_1 + 0x84) = 3;
                  *(undefined1 *)(param_1 + 0x37f5) = 0;
                  puVar11 = (undefined4 *)
                            (*(int *)(*(int *)(param_1 + 0x37ac) + 0x34) +
                            (uint)*(byte *)(param_1 + 0x140) * 8);
                  FUN_ram_02e1c012(puVar11[1],*puVar11);
                }
                else {
                  uVar6 = 0;
                  if (2 < iVar5 - 2U) {
                    uVar6 = 0xffffffff;
                  }
                  *(undefined4 *)(param_1 + 0x84) = uVar6;
                }
                FUN_ram_02e17bd8();
                uVar7 = *(uint *)(param_1 + 0x4c) | 0x40;
              }
            }
            *(uint *)(param_1 + 0x4c) = uVar7;
            FUN_ram_02e12d9e(param_1);
            FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x4000000);
            FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x2000000);
            FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x40000);
            if ((**(byte **)(param_1 + 0x80) >> 4 & 1) != 0) {
              FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x400000);
            }
            FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x200000);
            FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x100000);
            FUN_ram_02e13026(param_1,param_4,param_2,param_3,0x80000);
            FUN_ram_02e123a2(param_1 + 0x100);
            FUN_ram_02e12e5c(param_1,0x5a);
            *(uint *)(param_1 + 0x3790) = *(uint *)(param_1 + 0x3798);
            *(undefined4 *)(param_1 + 0x3794) = *(undefined4 *)(param_1 + 0x379c);
            (*(code *)param_2[1])
                      (param_3,(code *)param_2[1],*(uint *)(param_1 + 0x3798) & 0xfffffe00,
                       *(undefined4 *)(param_1 + 0x379c),0);
            puVar10 = *(uint **)(param_1 + 0x10);
            iVar5 = *(int *)(param_1 + 0x3794);
            uVar9 = *puVar10;
            uVar7 = (*(uint *)(param_1 + 0x3790) & 0xfffffe00) + uVar9;
            *puVar10 = uVar7;
            puVar10[1] = puVar10[1] + iVar5 + (uint)(uVar7 < uVar9);
            FUN_ram_02e12e5c(param_1,100);
            *(undefined4 *)(param_1 + 0x3838) = 0;
            return 0;
          }
          if ((*(uint *)(param_1 + 0x378c) <= *(uint *)(param_1 + 0x3794)) &&
             ((*(uint *)(param_1 + 0x378c) != *(uint *)(param_1 + 0x3794) ||
              (*(uint *)(param_1 + 0x3788) <= *(uint *)(param_1 + 0x3790))))) goto LAB_ram_02e1466c;
          uVar9 = FUN_ram_02e23e72(iVar5,&local_34,param_1 + 0x100);
          iVar8 = FUN_ram_02e22cb4(local_34);
          if (iVar8 != 0) {
            if (uVar7 == 0) {
              uVar7 = local_34;
            }
            uVar14 = uVar7 & 0xffff0000;
            if ((uVar14 == 0x8000000) || (uVar14 == 0x800000)) {
LAB_ram_02e1457c:
              uVar7 = local_34;
            }
            else {
              if ((uVar14 & local_34) != 0) goto LAB_ram_02e1457e;
              if ((local_34 & 0x4000000) == 0) {
                if ((local_34 & 0x2000000) != 0) {
                  uVar14 = local_34 ^ 0x2000000;
                  goto LAB_ram_02e1455a;
                }
                if ((local_34 >> 0x12 & 1) != 0) {
                  uVar14 = local_34 ^ 0x40000;
                  goto LAB_ram_02e1455a;
                }
                if ((local_34 & 0x1000000) != 0) {
                  uVar14 = local_34 ^ 0x1000000;
                  goto LAB_ram_02e1455a;
                }
                if ((local_34 & 0x400000) != 0) {
                  uVar14 = local_34 ^ 0x400000;
                  goto LAB_ram_02e1455a;
                }
                if ((local_34 >> 0x15 & 1) != 0) {
                  uVar14 = local_34 ^ 0x200000;
                  goto LAB_ram_02e1455a;
                }
                if ((local_34 >> 0x14 & 1) != 0) {
                  uVar14 = local_34 ^ 0x100000;
                  goto LAB_ram_02e1455a;
                }
                if ((local_34 >> 0x13 & 1) != 0) {
                  uVar14 = local_34 ^ 0x80000;
                  goto LAB_ram_02e1455a;
                }
              }
              else {
                uVar14 = local_34 ^ 0x4000000;
LAB_ram_02e1455a:
                if (uVar14 == 1) goto LAB_ram_02e1457c;
              }
              uVar9 = uVar9 + *(int *)(param_1 + 400);
              uVar13 = *(uint *)(param_1 + 0x180);
              uVar14 = *(int *)(param_1 + 400) + uVar13;
              *(uint *)(param_1 + 0x180) = uVar14;
              *(uint *)(param_1 + 0x184) =
                   *(int *)(param_1 + 0x184) + *(int *)(param_1 + 0x194) + (uint)(uVar14 < uVar13);
            }
          }
LAB_ram_02e1457e:
          iVar12 = *(int *)(param_1 + 0x3790);
          iVar8 = *(int *)(param_1 + 0x3794);
          uVar14 = ((int)uVar9 >> 0x1f) + iVar8 + (uint)(uVar9 + iVar12 < uVar9);
          if ((*(uint *)(param_1 + 0x378c) <= uVar14) &&
             ((*(uint *)(param_1 + 0x378c) != uVar14 ||
              (*(uint *)(param_1 + 0x3788) <= uVar9 + iVar12)))) goto LAB_ram_02e1466c;
          if (*(short *)(param_1 + 0x1d18) == 0) {
            uVar4 = 1;
            if (local_34 == 0x4000000) {
LAB_ram_02e145c4:
              *(undefined2 *)(param_1 + 0x1d18) = uVar4;
            }
          }
          else if (*(short *)(param_1 + 0x1d18) == 1) {
            *(int *)(param_1 + 0x1d20) = iVar12;
            *(int *)(param_1 + 0x1d24) = iVar8;
            uVar4 = 2;
            goto LAB_ram_02e145c4;
          }
          if ((local_34 & 0x40000) != 0) {
            *(int *)(param_1 + 0x3798) = iVar12;
            *(int *)(param_1 + 0x379c) = iVar8;
            goto LAB_ram_02e1466c;
          }
          while( true ) {
            if (*(uint *)(param_1 + 0x37a0) < 0x40) {
              (*(code *)param_2[1])
                        (param_3,(code *)param_2[1],*(uint *)(param_1 + 0x3790) & 0xfffffe00,
                         *(undefined4 *)(param_1 + 0x3794),0);
              iVar8 = (*(code *)*param_2)(param_3,param_4,param_5,(code *)*param_2);
              if (iVar8 < 0) goto LAB_ram_02e14488;
              uVar14 = *(uint *)(param_1 + 0x3790) & 0x1ff;
              *(uint *)(param_1 + 0x37a0) = param_5 - uVar14;
              iVar5 = param_4 + uVar14;
            }
            uVar13 = *(uint *)(param_1 + 0x37a0);
            uVar14 = *(uint *)(param_1 + 0x3790);
            if (uVar9 <= uVar13) break;
            *(uint *)(param_1 + 0x3794) =
                 (uint)(uVar14 + uVar13 < uVar14) + *(int *)(param_1 + 0x3794);
            *(uint *)(param_1 + 0x3790) = uVar14 + uVar13;
            uVar9 = uVar9 - uVar13;
            *(undefined4 *)(param_1 + 0x37a0) = 0;
          }
          iVar5 = iVar5 + uVar9;
          *(uint *)(param_1 + 0x3790) = uVar14 + uVar9;
          *(uint *)(param_1 + 0x3794) =
               *(int *)(param_1 + 0x3794) + ((int)uVar9 >> 0x1f) + (uint)(uVar14 + uVar9 < uVar14);
          *(uint *)(param_1 + 0x37a0) = uVar13 - uVar9;
        } while( true );
      }
    }
  }
  return 0xffffffff;
}
