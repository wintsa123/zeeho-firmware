// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000844cc、FUN_00083c80、xmlStrEqual、fwrite、FUN_0008446c，使用字符串 "epsilon transition left at runtime "，并访问全局量 LAB_00085402，根据条件分支处理。
// 名称：FUN_0008526c
// 地址：0x8526c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint FUN_0008526c(uint *param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  int local_4c;

  if ((param_1 == (uint *)0x0) || (uVar10 = param_1[2], uVar10 == 0)) {
    return 0xffffffff;
  }
  if (*param_1 != 0) {
    return *param_1;
  }
  if (*(int *)(uVar10 + 0x28) != 0) {
    uVar10 = FUN_000844cc(param_1,uVar10,param_2,param_3);
    return uVar10;
  }
  local_4c = param_3;
  if (param_2 == 0) {
    piVar8 = (int *)param_1[5];
    if (*piVar8 == 2) {
      return 1;
    }
    bVar2 = true;
  }
  else if ((int)param_1[0xd] < 1) {
    piVar8 = (int *)param_1[5];
    bVar2 = false;
  }
  else {
    FUN_00083c80();
    if (*param_1 != 0) {
      return *param_1;
    }
    piVar8 = (int *)param_1[5];
    param_2 = *(int *)(param_1[0x11] + param_1[0xe] * 8);
    local_4c = *(int *)(param_1[0x11] + param_1[0xe] * 8 + 4);
    bVar2 = false;
  }
  bVar1 = true;
  if (param_2 == 0) goto LAB_00085402;
LAB_000852ea:
  do {
    uVar10 = param_1[6];
    iVar13 = piVar8[6];
    param_1[7] = 0;
    if ((int)uVar10 < iVar13) {
LAB_00085302:
      piVar8 = (int *)piVar8[7];
      piVar11 = piVar8 + uVar10 * 5;
      iVar14 = piVar11[1];
      if (iVar14 < 0) goto LAB_0008534e;
      iVar5 = piVar8[uVar10 * 5];
      iVar6 = piVar11[3];
      if (iVar6 == 0x123457) {
        bVar3 = bVar2;
        if (param_2 != 0) {
          bVar3 = false;
        }
        if (bVar3) {
          param_2 = 0;
          goto LAB_000855a6;
        }
        piVar8 = (int *)param_1[5];
        iVar13 = piVar8[6];
        if ((param_2 != 0) && (0 < iVar13)) {
          iVar14 = 0;
          do {
            iVar15 = iVar14 * 0x14;
            iVar13 = piVar8[7];
            iVar6 = ((int *)(iVar13 + iVar15))[2];
            if (piVar11 != (int *)(iVar13 + iVar15) && -1 < iVar6) {
              iVar18 = *(int *)(param_1[2] + 0x18);
              iVar16 = *(int *)(param_1[0xb] + iVar6 * 4);
              iVar9 = iVar18 + iVar6 * 8;
              if ((iVar16 < *(int *)(iVar9 + 4)) && (*(int *)(iVar13 + iVar15) != 0)) {
                iVar4 = xmlStrEqual(param_2,*(undefined4 *)(*(int *)(iVar13 + iVar15) + 0x14));
                if (iVar4 != 0) goto LAB_0008568e;
                if ((((*(int *)(iVar18 + iVar6 * 8) <= iVar16) && (iVar16 < *(int *)(iVar9 + 4))) &&
                    (*(int *)(iVar13 + iVar15) != 0)) &&
                   (iVar13 = xmlStrEqual(param_2,*(undefined4 *)(*(int *)(iVar13 + iVar15) + 0x14)),
                   iVar13 != 0)) goto LAB_000855a6;
                piVar8 = (int *)param_1[5];
              }
            }
            iVar13 = piVar8[6];
            iVar14 = iVar14 + 1;
          } while (iVar14 < iVar13);
          uVar10 = param_1[6];
        }
        goto LAB_00085354;
      }
      if (iVar6 == 0x123456) {
        if (0 < iVar13) {
          iVar14 = 0;
          do {
            iVar6 = piVar8[2];
            iVar14 = iVar14 + 1;
            if (piVar11 != piVar8 && -1 < iVar6) {
              iVar15 = *(int *)(param_1[0xb] + iVar6 * 4);
              if ((iVar15 < *(int *)(*(int *)(param_1[2] + 0x18) + iVar6 * 8)) ||
                 (*(int *)(*(int *)(param_1[2] + 0x18) + iVar6 * 8 + 4) < iVar15))
              goto LAB_0008534e;
            }
            piVar8 = piVar8 + 5;
            if (iVar14 == iVar13) break;
          } while( true );
        }
        goto LAB_000855a6;
      }
      if (-1 < iVar6) {
        iVar13 = *(int *)(param_1[0xb] + iVar6 * 4);
        if ((*(int *)(*(int *)(param_1[2] + 0x18) + iVar6 * 8) <= iVar13) &&
           (iVar13 <= *(int *)(*(int *)(param_1[2] + 0x18) + iVar6 * 8 + 4))) goto LAB_000855a6;
LAB_0008534e:
        piVar8 = (int *)param_1[5];
        iVar13 = piVar8[6];
        goto LAB_00085354;
      }
      if (iVar5 == 0) {
        fwrite("epsilon transition left at runtime\n",1,0x23,stderr);
        uVar10 = param_1[6];
        *param_1 = 0xfffffffe;
        goto LAB_00085362;
      }
      if (param_2 == 0) goto LAB_0008534e;
      iVar6 = *(int *)(iVar5 + 0x14);
      if (iVar6 != param_2) {
        if (iVar6 == 0) {
          if ((*(int *)(iVar5 + 0x1c) == 0) || (param_4 == 0)) goto LAB_0008534e;
          goto LAB_00085670;
        }
        iVar6 = FUN_0008446c(iVar6,param_2);
        if (*(int *)(iVar5 + 0x1c) != 0) {
          if ((param_4 == 0) || (iVar6 != 0)) {
            uVar10 = param_1[6];
            goto LAB_0008534e;
          }
          goto LAB_00085670;
        }
        if (iVar6 == 1) goto LAB_00085670;
        if (-1 < iVar6) goto LAB_0008568e;
        uVar10 = param_1[6];
        *param_1 = 0xfffffffc;
        goto LAB_00085362;
      }
      if (*(int *)(iVar5 + 0x1c) != 0) goto LAB_0008534e;
LAB_00085670:
      iVar6 = piVar11[2];
      if ((iVar6 < 0) ||
         (*(int *)(param_1[0xb] + iVar6 * 4) < *(int *)(*(int *)(param_1[2] + 0x18) + iVar6 * 8 + 4)
         )) {
        iVar6 = *(int *)(iVar5 + 0xc);
        if ((0 < iVar6) && (uVar7 = *(uint *)(iVar5 + 0x10), 0 < (int)uVar7)) {
          uVar17 = *(uint *)(*(int *)(param_1[2] + 8) + iVar14 * 4);
          if ((int)(uVar10 + 1) < iVar13) {
            if ((int)param_1[0xd] < 1) {
              FUN_00083c80(param_1,param_2,local_4c);
            }
            FUN_00083d78(param_1);
            uVar7 = *(uint *)(iVar5 + 0x10);
            iVar6 = *(int *)(iVar5 + 0xc);
          }
          uVar10 = 1;
          param_1[7] = 1;
          do {
            if (uVar10 == uVar7) {
joined_r0x0008586e:
              if (iVar6 <= (int)uVar10) break;
              goto LAB_00085430;
            }
            uVar7 = param_1[0xe];
            uVar12 = uVar7 + 1;
            param_1[0xe] = uVar12;
            param_2 = *(int *)(param_1[0x11] + uVar12 * 8);
            local_4c = *(int *)(param_1[0x11] + uVar12 * 8 + 4);
            if (param_2 == 0) {
              param_1[0xe] = uVar7;
              goto joined_r0x0008586e;
            }
            if (iVar6 <= (int)uVar10) {
              uVar10 = param_1[5];
              uVar7 = param_1[6];
              param_1[6] = 0xffffffff;
              param_1[5] = uVar17;
              if ((int)param_1[0xd] < 1) {
                FUN_00083c80(param_1,param_2,local_4c);
              }
              FUN_00083d78(param_1);
              param_1[5] = uVar10;
              param_1[6] = uVar7;
            }
            iVar13 = xmlStrEqual(param_2,*(undefined4 *)(iVar5 + 0x14));
            uVar10 = param_1[7] + 1;
            param_1[7] = uVar10;
            if (iVar13 != 1) goto LAB_0008541e;
            iVar6 = *(int *)(iVar5 + 0xc);
            uVar7 = *(uint *)(iVar5 + 0x10);
          } while( true );
        }
LAB_000855a6:
        if (((code *)param_1[3] != (code *)0x0) && (iVar5 != 0 && local_4c != 0)) {
          (*(code *)param_1[3])
                    (param_1[4],*(undefined4 *)(iVar5 + 0x14),*(undefined4 *)(iVar5 + 0x3c));
        }
        if ((int)(param_1[6] + 1) < *(int *)(param_1[5] + 0x18)) {
          if ((int)param_1[0xd] < 1) {
            FUN_00083c80(param_1,param_2,local_4c);
          }
          FUN_00083d78(param_1);
        }
        iVar13 = piVar11[2];
        if (-1 < iVar13) {
          *(int *)(param_1[0xb] + iVar13 * 4) = *(int *)(param_1[0xb] + iVar13 * 4) + 1;
        }
        if ((uint)piVar11[3] < 0x123456) {
          *(undefined4 *)(param_1[0xb] + piVar11[3] * 4) = 0;
        }
        piVar8 = *(int **)(*(int *)(param_1[2] + 8) + piVar11[1] * 4);
        if ((piVar8 != (int *)0x0) && (*piVar8 == 4)) {
          if (param_1[0x14] != 0) {
            (*xmlFree)();
          }
          uVar10 = xmlStrdup(param_2);
          iVar13 = *(int *)(param_1[2] + 0x14);
          param_1[0x13] = param_1[5];
          param_1[0x14] = uVar10;
          memcpy((void *)param_1[0x15],(void *)param_1[0xb],iVar13 << 2);
          piVar8 = *(int **)(*(int *)(param_1[2] + 8) + piVar11[1] * 4);
        }
        iVar13 = *piVar11;
        param_1[5] = (uint)piVar8;
        param_1[6] = 0;
        if (iVar13 == 0) {
          bVar1 = true;
          goto LAB_000853f0;
        }
        uVar10 = param_1[0x11];
        if (uVar10 == 0) {
          uVar10 = *param_1;
        }
        else {
          uVar7 = param_1[0xe] + 1;
          param_1[0xe] = uVar7;
          if ((int)uVar7 < (int)param_1[0xd]) {
            param_2 = *(int *)(uVar10 + uVar7 * 8);
            local_4c = *(int *)(uVar10 + uVar7 * 8 + 4);
            bVar1 = true;
            goto LAB_000853f0;
          }
          uVar10 = *param_1;
        }
        if (uVar10 != 0) {
          return uVar10;
        }
        local_4c = 0;
        bVar1 = true;
        goto LAB_00085402;
      }
      goto LAB_0008568e;
    }
LAB_00085362:
    if (uVar10 != 0) {
LAB_00085430:
      if (!bVar1) goto LAB_000853ba;
      if ((int *)param_1[5] == (int *)0x0) goto LAB_000853ba;
      if (*(int *)param_1[5] != 4) goto LAB_0008537e;
      goto LAB_00085444;
    }
    if (*(int *)(param_1[5] + 0x18) != 0) goto LAB_000853f0;
    do {
      if (bVar1) {
        if (*(int *)param_1[5] == 4) {
LAB_00085444:
          bVar1 = true;
        }
        else {
LAB_0008537e:
          if (param_1[0x14] != 0) {
            (*xmlFree)();
          }
          bVar1 = false;
          uVar10 = xmlStrdup(param_2);
          iVar13 = *(int *)(param_1[2] + 0x14);
          param_1[0x13] = param_1[5];
          param_1[0x14] = uVar10;
          memcpy((void *)param_1[0x15],(void *)param_1[0xb],iVar13 << 2);
        }
      }
LAB_000853ba:
      param_1[1] = 0;
      FUN_00085200(param_1);
      uVar10 = param_1[0x11];
      if (uVar10 == 0) {
LAB_000853f0:
        if (*param_1 != 0) {
          return *param_1;
        }
      }
      else {
        if (*param_1 != 0) {
          return *param_1;
        }
        param_2 = *(int *)(uVar10 + param_1[0xe] * 8);
        local_4c = *(int *)(uVar10 + param_1[0xe] * 8 + 4);
      }
      piVar8 = (int *)param_1[5];
      if (param_2 != 0) goto LAB_000852ea;
LAB_00085402:
      if ((!bVar2) || (*piVar8 == 2)) {
        return (uint)(*piVar8 == 2);
      }
      param_2 = 0;
    } while (param_1[0xb] == 0);
    param_2 = 0;
  } while( true );
LAB_0008541e:
  if (((int)uVar10 < *(int *)(iVar5 + 0xc)) || (iVar13 < 1)) goto LAB_00085430;
LAB_0008568e:
  piVar8 = (int *)param_1[5];
  uVar10 = param_1[6];
  iVar13 = piVar8[6];
LAB_00085354:
  uVar10 = uVar10 + 1;
  param_1[6] = uVar10;
  if (iVar13 <= (int)uVar10) goto LAB_00085362;
  goto LAB_00085302;
}
