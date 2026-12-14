// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0031b494、FUN_0031b384，操作全局量 LAB_0031c00e、LAB_0031bffe，根据条件分支处理，包含循环遍历。
// 名称：FUN_0031bd14
// 地址：0x31bd14
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0031bd14(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int *piVar14;
  int *piVar15;
  int *local_60;
  int local_5c;
  int *local_58;
  uint local_4c;
  int local_48;
  int *local_40;

  if (0 < (int)param_7) {
    local_4c = 0;
    do {
      if (param_6 == 0) {
        uVar10 = param_4 >> (local_4c & 0xff);
        iVar12 = param_3 >> (local_4c & 0xff);
        uVar13 = uVar10 - 1;
        iVar3 = param_5 << (local_4c & 0xff);
        iVar4 = uVar13 * 2;
        uVar11 = 0xfffffffb;
        while (uVar7 = uVar11, uVar13 < uVar7) {
          uVar11 = -uVar7;
          if (0 < (int)uVar7) {
            uVar11 = iVar4 - uVar7;
          }
        }
        local_40 = (int *)(param_1 + uVar7 * iVar3 * 4);
        uVar11 = 0xfffffffc;
        while (uVar7 = uVar11, uVar13 < uVar7) {
          uVar11 = -uVar7;
          if (0 < (int)uVar7) {
            uVar11 = iVar4 - uVar7;
          }
        }
        local_48 = param_1 + uVar7 * iVar3 * 4;
        uVar11 = 0xfffffffd;
        while (uVar7 = uVar11, uVar13 < uVar7) {
          uVar11 = -uVar7;
          if (0 < (int)uVar7) {
            uVar11 = iVar4 - uVar7;
          }
        }
        uVar11 = 0xfffffffe;
        while (uVar9 = uVar11, uVar13 < uVar9) {
          uVar11 = -uVar9;
          if (0 < (int)uVar9) {
            uVar11 = iVar4 - uVar9;
          }
        }
        if (-4 < (int)uVar10) {
          uVar11 = 0xfffffffe;
          local_60 = (int *)(param_1 + uVar7 * iVar3 * 4);
          local_5c = param_1 + uVar9 * iVar3 * 4;
          do {
            uVar7 = uVar11 + 1;
            while (uVar13 < uVar7) {
              if ((int)uVar7 < 1) {
                uVar7 = -uVar7;
              }
              else {
                uVar7 = iVar4 - uVar7;
              }
            }
            uVar9 = uVar11 + 2;
            piVar6 = (int *)(param_1 + uVar7 * iVar3 * 4);
            uVar7 = uVar9;
            while (uVar13 < uVar7) {
              if ((int)uVar7 < 1) {
                uVar7 = -uVar7;
              }
              else {
                uVar7 = iVar4 - uVar7;
              }
            }
            iVar2 = param_1 + uVar7 * iVar3 * 4;
            if (uVar11 + 1 < uVar10) {
              FUN_0031b494(piVar6,param_2,iVar12);
              if (uVar9 < uVar10) {
                FUN_0031b494(iVar2,param_2,iVar12);
              }
              if (iVar12 < 1) {
                if (uVar11 < uVar10) goto LAB_0031c00e;
                goto LAB_0031bffe;
              }
              piVar14 = (int *)(iVar2 + -4);
              piVar15 = (int *)(local_5c + -4);
              piVar1 = piVar6;
              do {
                piVar14 = piVar14 + 1;
                piVar15 = piVar15 + 1;
                piVar5 = piVar1 + 1;
                *piVar1 = *piVar1 - ((*piVar15 + *piVar14) * 3 >> 1);
                piVar1 = piVar5;
              } while (piVar6 + iVar12 != piVar5);
              if (uVar11 < uVar10) goto LAB_0031c0bc;
              if (uVar11 - 1 < uVar10) goto LAB_0031c10a;
              if (uVar10 <= uVar11 - 2) goto LAB_0031c00e;
LAB_0031c082:
              piVar15 = (int *)(local_48 + -4);
              piVar14 = local_60 + -1;
              iVar8 = 0;
              local_40 = local_40 + -1;
              do {
                local_40 = local_40 + 1;
                iVar8 = iVar8 + 1;
                piVar14 = piVar14 + 1;
                piVar15 = piVar15 + 1;
                *piVar15 = *piVar15 + ((*local_40 + *piVar14) * 3 + 4 >> 3);
              } while (iVar8 < iVar12);
            }
            else {
              if (uVar9 < uVar10) {
                FUN_0031b494(iVar2,param_2,iVar12);
              }
              if (uVar11 < uVar10) {
                if (0 < iVar12) {
LAB_0031c0bc:
                  piVar1 = (int *)(local_5c + -4);
                  piVar14 = piVar6 + -1;
                  iVar8 = 0;
                  piVar15 = local_60 + -1;
                  do {
                    piVar14 = piVar14 + 1;
                    iVar8 = iVar8 + 1;
                    piVar15 = piVar15 + 1;
                    piVar1 = piVar1 + 1;
                    *piVar1 = ((*piVar1 * 0x10 - (*piVar15 + *piVar14)) + 0xa00000a) / 0x14 +
                              -0x800000;
                  } while (iVar8 < iVar12);
                  if (uVar11 - 1 < uVar10) goto LAB_0031c10a;
                  goto LAB_0031c006;
                }
              }
              else {
LAB_0031bffe:
                if (uVar11 - 1 < uVar10) {
                  if (0 < iVar12) {
LAB_0031c10a:
                    piVar15 = (int *)(local_5c + -4);
                    piVar1 = local_60 + -1;
                    iVar8 = 0;
                    piVar14 = (int *)(local_48 + -4);
                    do {
                      piVar14 = piVar14 + 1;
                      iVar8 = iVar8 + 1;
                      piVar15 = piVar15 + 1;
                      piVar1 = piVar1 + 1;
                      *piVar1 = *piVar1 + *piVar14 + *piVar15;
                    } while (iVar8 < iVar12);
                    if (uVar11 - 2 < uVar10) goto LAB_0031c082;
                  }
                }
                else {
LAB_0031c006:
                  if ((uVar11 - 2 < uVar10) && (0 < iVar12)) goto LAB_0031c082;
                }
              }
            }
LAB_0031c00e:
            local_48 = local_5c;
            local_40 = local_60;
            if ((int)uVar10 <= (int)uVar11) break;
            uVar11 = uVar9;
            local_60 = piVar6;
            local_5c = iVar2;
          } while( true );
        }
      }
      else if (param_6 == 1) {
        uVar10 = param_4 >> (local_4c & 0xff);
        iVar12 = param_3 >> (local_4c & 0xff);
        uVar13 = uVar10 - 1;
        iVar3 = param_5 << (local_4c & 0xff);
        iVar4 = uVar13 * 2;
        uVar11 = 0xfffffffd;
        while (uVar7 = uVar11, uVar13 < uVar7) {
          uVar11 = -uVar7;
          if (0 < (int)uVar7) {
            uVar11 = iVar4 - uVar7;
          }
        }
        uVar11 = 0xfffffffe;
        while (uVar9 = uVar11, uVar13 < uVar9) {
          uVar11 = -uVar9;
          if (0 < (int)uVar9) {
            uVar11 = iVar4 - uVar9;
          }
        }
        if (-2 < (int)uVar10) {
          uVar11 = 0xfffffffe;
          iVar2 = param_1 + uVar9 * iVar3 * 4;
          local_58 = (int *)(param_1 + uVar7 * iVar3 * 4);
          do {
            uVar7 = uVar11 + 1;
            while (uVar13 < uVar7) {
              if ((int)uVar7 < 1) {
                uVar7 = -uVar7;
              }
              else {
                uVar7 = iVar4 - uVar7;
              }
            }
            uVar9 = uVar11 + 2;
            piVar6 = (int *)(param_1 + uVar7 * iVar3 * 4);
            uVar7 = uVar9;
            while (uVar13 < uVar7) {
              if ((int)uVar7 < 1) {
                uVar7 = -uVar7;
              }
              else {
                uVar7 = iVar4 - uVar7;
              }
            }
            iVar8 = param_1 + uVar7 * iVar3 * 4;
            if (uVar11 + 1 < uVar10) {
              FUN_0031b384(piVar6,param_2,iVar12);
              if (uVar9 < uVar10) {
                FUN_0031b384(iVar8,param_2,iVar12);
              }
              if (0 < iVar12) {
                piVar14 = (int *)(iVar2 + -4);
                piVar15 = (int *)(iVar8 + -4);
                piVar1 = piVar6;
                do {
                  piVar14 = piVar14 + 1;
                  piVar15 = piVar15 + 1;
                  piVar5 = piVar1 + 1;
                  *piVar1 = *piVar1 - (*piVar14 + *piVar15 >> 1);
                  piVar1 = piVar5;
                } while (piVar6 + iVar12 != piVar5);
                if (uVar11 < uVar10) goto LAB_0031be8c;
              }
            }
            else {
              if (uVar9 < uVar10) {
                FUN_0031b384(iVar8,param_2,iVar12);
              }
              if ((uVar11 < uVar10) && (0 < iVar12)) {
LAB_0031be8c:
                piVar15 = (int *)(iVar2 + -4);
                piVar14 = piVar6 + -1;
                iVar2 = 0;
                local_58 = local_58 + -1;
                do {
                  local_58 = local_58 + 1;
                  iVar2 = iVar2 + 1;
                  piVar14 = piVar14 + 1;
                  piVar15 = piVar15 + 1;
                  *piVar15 = *piVar15 + (*local_58 + *piVar14 + 2 >> 2);
                } while (iVar2 < iVar12);
              }
            }
            if (uVar9 == (uVar10 + 1 & 0xfffffffe)) break;
            uVar11 = uVar9;
            iVar2 = iVar8;
            local_58 = piVar6;
          } while( true );
        }
      }
      local_4c = local_4c + 1;
    } while (param_7 != local_4c);
  }
  return;
}
