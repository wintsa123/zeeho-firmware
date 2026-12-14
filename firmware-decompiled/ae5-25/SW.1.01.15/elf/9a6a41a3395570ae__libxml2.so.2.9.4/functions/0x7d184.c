// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007b6e4、xmlStrEqual、__xmlGenericError、__xmlGenericErrorContext、xmlStrdup，使用字符串 "Detected recursion in catalog %s "，并访问全局量 LAB_0007d480，按多分支选择处理路径。
// 名称：FUN_0007d184
// 地址：0x7d184
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0007d184(int *param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int extraout_r1;
  int iVar5;
  int *piVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  bool bVar12;
  undefined8 uVar13;
  int local_f4;
  int local_f0 [51];

  iVar5 = param_1[9];
  if (0x32 < iVar5) {
    FUN_0007b6e4(param_1,0,0x676,"Detected recursion in catalog %s\n",param_1[4],0,0);
    return 0;
  }
  param_1[9] = iVar5 + 1;
  iVar1 = param_2;
  piVar7 = param_1;
  if (param_3 == 0) {
    piVar9 = (int *)0x0;
    if (param_2 == 0) goto LAB_0007d480;
LAB_0007d314:
    iVar5 = 0;
    piVar6 = param_1;
LAB_0007d324:
    do {
      iVar11 = piVar6[3];
      if (iVar11 == 5) {
        uVar13 = xmlStrEqual(param_2,piVar6[4]);
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          if (DAT_000f72dc != 0) {
            puVar4 = (undefined4 *)__xmlGenericError();
            pcVar8 = (code *)*puVar4;
            puVar4 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar8)(*puVar4,"Found public match %s\n",piVar6[4]);
          }
LAB_0007d230:
          iVar5 = piVar6[6];
          param_1[9] = param_1[9] + -1;
          iVar5 = xmlStrdup(iVar5);
          return iVar5;
        }
      }
      else if (iVar11 == 8) {
        iVar1 = piVar6[4];
        uVar2 = xmlStrlen(iVar1);
        uVar13 = xmlStrncmp(param_2,iVar1,uVar2);
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) {
          piVar10 = piVar6 + 7;
          piVar6 = (int *)*piVar6;
          if (*piVar10 == 1) {
            iVar5 = iVar5 + 1;
          }
          if (piVar6 == (int *)0x0) break;
          goto LAB_0007d324;
        }
      }
      else if ((iVar11 == 3) && (param_3 == 0)) {
        piVar9 = (int *)((int)piVar9 + 1);
      }
      piVar6 = (int *)*piVar6;
    } while (piVar6 != (int *)0x0);
    if (iVar5 != 0) {
      iVar5 = 0;
      do {
        iVar1 = iVar5;
        if ((piVar7[3] == 8) && (piVar7[7] == 1)) {
          iVar11 = piVar7[4];
          uVar2 = xmlStrlen(iVar11);
          iVar11 = xmlStrncmp(param_2,iVar11,uVar2);
          if (iVar11 == 0) {
            if (iVar5 == 0) {
LAB_0007d3ba:
              iVar1 = iVar5 + 1;
              local_f0[iVar5] = piVar7[6];
            }
            else {
              piVar9 = &local_f4;
              iVar11 = 0;
              do {
                piVar9 = piVar9 + 1;
                iVar11 = iVar11 + 1;
                iVar3 = xmlStrEqual(piVar7[6],*piVar9);
                if (iVar3 != 0) goto LAB_0007d36c;
              } while (iVar11 != iVar5);
              if (iVar5 != 0x32) goto LAB_0007d3ba;
            }
            iVar5 = piVar7[2];
            if (iVar5 == 0) {
              FUN_0007ced0(piVar7);
              iVar5 = piVar7[2];
              if (iVar5 == 0) goto LAB_0007d36c;
            }
            if (DAT_000f72dc != 0) {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar8 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar8)(*puVar4,"Trying public delegate %s\n",piVar7[6]);
              iVar5 = piVar7[2];
              if (iVar5 == 0) goto LAB_0007d36c;
            }
            iVar11 = FUN_0007d568(iVar5,param_2,0);
            if (iVar11 != 0) goto LAB_0007d20a;
          }
        }
LAB_0007d36c:
        piVar7 = (int *)*piVar7;
        iVar5 = iVar1;
      } while (piVar7 != (int *)0x0);
LAB_0007d49a:
      param_1[9] = param_1[9] + -1;
      return -1;
    }
  }
  else {
    iVar5 = 0;
    piVar10 = (int *)0x0;
    piVar9 = (int *)0x0;
    iVar11 = 0;
    piVar6 = param_1;
LAB_0007d1ae:
    do {
      switch(piVar6[3]) {
      case 3:
        piVar6 = (int *)*piVar6;
        piVar9 = (int *)((int)piVar9 + 1);
        if (piVar6 == (int *)0x0) goto LAB_0007d1e2;
        goto LAB_0007d1ae;
      case 6:
        uVar13 = xmlStrEqual(param_3,piVar6[4]);
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 != 0) {
          if (DAT_000f72dc != 0) {
            puVar4 = (undefined4 *)__xmlGenericError();
            pcVar8 = (code *)*puVar4;
            puVar4 = (undefined4 *)__xmlGenericErrorContext();
            (*pcVar8)(*puVar4,"Found system match %s, using %s\n",piVar6[4],piVar6[6]);
          }
          goto LAB_0007d230;
        }
        break;
      case 7:
        uVar13 = xmlStrlen(piVar6[4]);
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        iVar3 = (int)uVar13;
        if (iVar3 <= iVar5) break;
        local_f4 = iVar3;
        uVar13 = xmlStrncmp(param_3,piVar6[4],iVar3);
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        bVar12 = (int)uVar13 == 0;
        if (bVar12) {
          piVar10 = piVar6;
        }
        piVar6 = (int *)*piVar6;
        if (bVar12) {
          iVar5 = local_f4;
        }
        goto joined_r0x0007d274;
      case 9:
        local_f4 = piVar6[4];
        uVar2 = xmlStrlen(local_f4);
        uVar13 = xmlStrncmp(param_3,local_f4,uVar2);
        iVar1 = (int)((ulonglong)uVar13 >> 0x20);
        if ((int)uVar13 == 0) {
          iVar11 = iVar11 + 1;
        }
      }
      piVar6 = (int *)*piVar6;
joined_r0x0007d274:
    } while (piVar6 != (int *)0x0);
LAB_0007d1e2:
    if (piVar10 != (int *)0x0) {
      if (DAT_000f72dc != 0) {
        puVar4 = (undefined4 *)__xmlGenericError();
        pcVar8 = (code *)*puVar4;
        puVar4 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar8)(*puVar4,"Using rewriting rule %s\n",piVar10[4]);
      }
      iVar1 = xmlStrdup(piVar10[6]);
      iVar11 = 0;
      if (iVar1 != 0) {
        iVar11 = xmlStrcat(iVar1,param_3 + iVar5);
      }
LAB_0007d20a:
      param_1[9] = param_1[9] + -1;
      return iVar11;
    }
    if (iVar11 != 0) {
      iVar5 = 0;
      do {
        iVar1 = iVar5;
        if (piVar7[3] == 9) {
          iVar11 = piVar7[4];
          uVar2 = xmlStrlen(iVar11);
          iVar11 = xmlStrncmp(param_3,iVar11,uVar2);
          if (iVar11 == 0) {
            if (iVar5 == 0) {
LAB_0007d2da:
              iVar1 = iVar5 + 1;
              local_f0[iVar5] = piVar7[6];
            }
            else {
              piVar9 = &local_f4;
              iVar11 = 0;
              do {
                piVar9 = piVar9 + 1;
                iVar11 = iVar11 + 1;
                iVar3 = xmlStrEqual(piVar7[6],*piVar9);
                if (iVar3 != 0) goto LAB_0007d290;
              } while (iVar11 != iVar5);
              if (iVar5 != 0x32) goto LAB_0007d2da;
            }
            iVar5 = piVar7[2];
            if (iVar5 == 0) {
              FUN_0007ced0(piVar7);
              iVar5 = piVar7[2];
              if (iVar5 == 0) goto LAB_0007d290;
            }
            if (DAT_000f72dc != 0) {
              puVar4 = (undefined4 *)__xmlGenericError();
              pcVar8 = (code *)*puVar4;
              puVar4 = (undefined4 *)__xmlGenericErrorContext();
              (*pcVar8)(*puVar4,"Trying system delegate %s\n",piVar7[6]);
              iVar5 = piVar7[2];
              if (iVar5 == 0) goto LAB_0007d290;
            }
            iVar11 = FUN_0007d568(iVar5,0,param_3);
            if (iVar11 != 0) goto LAB_0007d20a;
          }
        }
LAB_0007d290:
        piVar7 = (int *)*piVar7;
        iVar5 = iVar1;
      } while (piVar7 != (int *)0x0);
      goto LAB_0007d49a;
    }
    if (param_2 != 0) goto LAB_0007d314;
  }
  while (piVar9 != (int *)0x0) {
    if (piVar7[3] == 3) {
      iVar5 = piVar7[2];
      if (iVar5 == 0) {
        FUN_0007ced0(piVar7,iVar1);
        iVar5 = piVar7[2];
        iVar1 = extraout_r1;
        if (iVar5 == 0) goto LAB_0007d436;
      }
      iVar1 = param_2;
      if (param_3 != 0 || param_2 != 0) {
        iVar11 = FUN_0007d568(iVar5,param_2,param_3);
        iVar1 = 0;
        if (iVar11 != 0) goto LAB_0007d20a;
      }
      if (0x32 < param_1[9]) {
        return 0;
      }
    }
LAB_0007d436:
    piVar9 = (int *)*piVar7;
    piVar7 = piVar9;
  }
  iVar5 = param_1[9] + -1;
LAB_0007d480:
  param_1[9] = iVar5;
  return 0;
}
