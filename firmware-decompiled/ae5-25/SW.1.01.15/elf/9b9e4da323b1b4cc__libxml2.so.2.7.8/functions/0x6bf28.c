// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrncmp、FUN_0006a620、__xmlGenericError、__xmlGenericErrorContext、FUN_0006bd94，使用字符串 "urn:publicid:"，并访问全局量 DAT_000d7244，按多分支选择处理路径。
// 名称：FUN_0006bf28
// 地址：0x6bf28
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_0006bf28(int *param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  code *pcVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int aiStack_f0 [51];

  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar2 = xmlStrncmp(param_2,"urn:publicid:",0xd);
    if (iVar2 == 0) {
      iVar2 = FUN_0006a620(param_2);
      if (DAT_000d7244 != 0) {
        if (iVar2 == 0) {
          puVar4 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar4;
          puVar4 = (undefined4 *)__xmlGenericErrorContext();
          pcVar1 = "Public URN ID %s expanded to NULL\n";
        }
        else {
          puVar4 = (undefined4 *)__xmlGenericError();
          pcVar8 = (code *)*puVar4;
          puVar4 = (undefined4 *)__xmlGenericErrorContext();
          pcVar1 = "Public URN ID expanded to %s\n";
          param_2 = iVar2;
        }
        (*pcVar8)(*puVar4,pcVar1 + 7,param_2);
      }
      iVar10 = FUN_0006bd94(param_1,iVar2,0);
      if (iVar2 == 0) {
        return iVar10;
      }
      (*xmlFree)(iVar2);
      return iVar10;
    }
    do {
      if (param_1[3] == 1) {
        if (param_1[2] == 0) {
          FUN_0006b7b8(param_1);
        }
        piVar7 = (int *)param_1[2];
        if (piVar7 != (int *)0x0) {
          if (piVar7[9] < 0x33) {
            piVar9 = (int *)0x0;
            iVar2 = 0;
            iVar11 = 0;
            iVar10 = 0;
            piVar12 = piVar7;
            do {
              switch(piVar12[3]) {
              case 3:
                iVar2 = iVar2 + 1;
                break;
              case 10:
                iVar6 = xmlStrEqual(param_2,piVar12[4]);
                if (iVar6 != 0) {
                  if (DAT_000d7244 != 0) {
                    puVar4 = (undefined4 *)__xmlGenericError();
                    pcVar8 = (code *)*puVar4;
                    puVar4 = (undefined4 *)__xmlGenericErrorContext();
                    (*pcVar8)(*puVar4,"Found URI match %s\n",piVar12[4]);
                  }
                  iVar2 = xmlStrdup(piVar12[6]);
                  goto LAB_0006c044;
                }
                break;
              case 0xb:
                iVar6 = xmlStrlen(piVar12[4]);
                if ((iVar10 < iVar6) && (iVar3 = xmlStrncmp(param_2,piVar12[4],iVar6), iVar3 == 0))
                {
                  piVar9 = piVar12;
                  iVar10 = iVar6;
                }
                break;
              case 0xc:
                iVar6 = piVar12[4];
                uVar5 = xmlStrlen(iVar6);
                iVar6 = xmlStrncmp(param_2,iVar6,uVar5);
                if (iVar6 == 0) {
                  iVar11 = iVar11 + 1;
                }
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
            if (piVar9 == (int *)0x0) {
              if (iVar11 != 0) {
                iVar2 = 0;
                do {
                  if ((piVar7[3] == 9) || (piVar7[3] == 0xc)) {
                    iVar10 = piVar7[4];
                    uVar5 = xmlStrlen(iVar10);
                    iVar11 = xmlStrncmp(param_2,iVar10,uVar5);
                    iVar10 = 0;
                    if (iVar11 == 0) {
                      for (; iVar10 != iVar2; iVar10 = iVar10 + 1) {
                        iVar11 = xmlStrEqual(piVar7[6],aiStack_f0[iVar10]);
                        if (iVar11 != 0) goto LAB_0006c168;
                      }
                      iVar10 = iVar2;
                      if (iVar2 != 0x32) {
                        iVar10 = iVar2 + 1;
                        aiStack_f0[iVar2] = piVar7[6];
                      }
                      iVar2 = iVar10;
                      if ((piVar7[2] != 0) || (FUN_0006b7b8(piVar7), piVar7[2] != 0)) {
                        if (DAT_000d7244 != 0) {
                          puVar4 = (undefined4 *)__xmlGenericError();
                          pcVar8 = (code *)*puVar4;
                          puVar4 = (undefined4 *)__xmlGenericErrorContext();
                          (*pcVar8)(*puVar4,"Trying URI delegate %s\n",piVar7[6]);
                        }
                        iVar10 = FUN_0006bf28(piVar7[2],param_2);
                        if (iVar10 != 0) {
                          return iVar10;
                        }
                      }
                    }
                  }
LAB_0006c168:
                  piVar7 = (int *)*piVar7;
                  if (piVar7 == (int *)0x0) {
                    return -1;
                  }
                } while( true );
              }
              while (iVar2 != 0) {
                if (piVar7[3] == 3) {
                  if (piVar7[2] == 0) {
                    FUN_0006b7b8(piVar7);
                  }
                  if ((piVar7[2] != 0) && (iVar2 = FUN_0006bf28(piVar7[2],param_2), iVar2 != 0)) {
                    return iVar2;
                  }
                }
                piVar7 = (int *)*piVar7;
                iVar2 = (int)piVar7;
              }
            }
            else {
              if (DAT_000d7244 != 0) {
                puVar4 = (undefined4 *)__xmlGenericError();
                pcVar8 = (code *)*puVar4;
                puVar4 = (undefined4 *)__xmlGenericErrorContext();
                (*pcVar8)(*puVar4,"Using rewriting rule %s\n",piVar9[4]);
              }
              iVar2 = xmlStrdup(piVar9[6]);
              if (iVar2 != 0) {
                iVar2 = xmlStrcat(iVar2,param_2 + iVar10);
LAB_0006c044:
                if (iVar2 != 0) {
                  return iVar2;
                }
              }
            }
          }
          else {
            FUN_0006a504(piVar7,0,0x676,"Detected recursion in catalog %s\n",piVar7[4],0,0);
          }
        }
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return 0;
}
