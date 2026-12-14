// 功能：实现 xmlRegexpPrint：输出日志或调试信息；调用 fputs、fprintf、fputc、FUN_00070408，使用字符串 "regexp:"，并访问全局量 LAB_00073580，按多分支选择处理路径。
// 名称：xmlRegexpPrint
// 地址：0x732f8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlRegexpPrint(FILE *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  if (param_1 != (FILE *)0x0) {
    fputs(" regexp: ",param_1);
    if (param_2 == (undefined4 *)0x0) {
      fputs("NULL\n",param_1);
      return;
    }
    fprintf(param_1,"\'%s\' ",(char *)*param_2);
    fputc(10,param_1);
    fprintf(param_1,"%d atoms:\n",param_2[3]);
    for (iVar4 = 0; iVar4 < (int)param_2[3]; iVar4 = iVar4 + 1) {
      fprintf(param_1," %02d ",iVar4);
      iVar7 = *(int *)(param_2[4] + iVar4 * 4);
      fputs(" atom: ",param_1);
      if (iVar7 == 0) {
        fputs("NULL\n",param_1);
      }
      else {
        if (*(int *)(iVar7 + 0x1c) != 0) {
          fputs("not ",param_1);
        }
        FUN_00070408(param_1,*(undefined4 *)(iVar7 + 4));
        switch(*(undefined4 *)(iVar7 + 8)) {
        case 1:
          pcVar1 = "epsilon ";
          break;
        case 2:
          pcVar1 = "once ";
          break;
        case 3:
          pcVar1 = "? ";
          break;
        case 4:
          pcVar1 = "* ";
          break;
        case 5:
          pcVar1 = "+ ";
          break;
        case 6:
          pcVar1 = "onceonly ";
          break;
        case 7:
          pcVar1 = "all ";
          break;
        case 8:
          pcVar1 = "range ";
          break;
        default:
          goto switchD_000733f8_default;
        }
        fputs(pcVar1,param_1);
switchD_000733f8_default:
        if (*(int *)(iVar7 + 8) == 8) {
          fprintf(param_1,"%d-%d ",*(int *)(iVar7 + 0xc),*(int *)(iVar7 + 0x10));
        }
        if (*(int *)(iVar7 + 4) == 5) {
          fprintf(param_1,"\'%s\' ",*(char **)(iVar7 + 0x14));
        }
        iVar5 = *(int *)(iVar7 + 4);
        if (iVar5 == 2) {
          fprintf(param_1,"char %c\n",(uchar)*(undefined4 *)(iVar7 + 0x20));
        }
        else if (iVar5 == 3) {
          fprintf(param_1,"%d entries\n",*(int *)(iVar7 + 0x34));
          for (iVar5 = 0; iVar5 < *(int *)(iVar7 + 0x34); iVar5 = iVar5 + 1) {
            piVar3 = *(int **)(*(int *)(iVar7 + 0x38) + iVar5 * 4);
            fputs("  range: ",param_1);
            if (*piVar3 != 0) {
              fputs("negative ",param_1);
            }
            FUN_00070408(param_1,piVar3[1]);
            fprintf(param_1,"%c - %c\n",(uchar)piVar3[2],(uchar)piVar3[3]);
          }
        }
        else if (iVar5 == 4) {
          fprintf(param_1,"start %d end %d\n",*(int *)(*(int *)(iVar7 + 0x24) + 0xc),
                  *(int *)(*(int *)(iVar7 + 0x2c) + 0xc));
        }
        else {
          fputc(10,param_1);
        }
      }
    }
    fprintf(param_1,"%d states:",param_2[1]);
    fputc(10,param_1);
    for (iVar4 = 0; iVar4 < (int)param_2[1]; iVar4 = iVar4 + 1) {
      piVar3 = *(int **)(param_2[2] + iVar4 * 4);
      fputs(" state: ",param_1);
      if (piVar3 == (int *)0x0) {
        fputs("NULL\n",param_1);
      }
      else {
        if (*piVar3 == 1) {
          fputs("START ",param_1);
        }
        if (*piVar3 == 2) {
          fputs("FINAL ",param_1);
        }
        fprintf(param_1,"%d, %d transitions:\n",piVar3[3],piVar3[5]);
        for (iVar7 = 0; iVar7 < piVar3[5]; iVar7 = iVar7 + 1) {
          iVar8 = piVar3[6];
          iVar6 = iVar7 * 0x14;
          iVar5 = iVar8 + iVar6;
          fputs("  trans: ",param_1);
          if (iVar5 == 0) {
            pcVar1 = "NULL\n";
LAB_00073580:
            fputs(pcVar1,param_1);
          }
          else {
            if (*(int *)(iVar5 + 4) < 0) {
              pcVar1 = "removed\n";
              goto LAB_00073580;
            }
            if (*(int *)(iVar5 + 0x10) != 0) {
              if (*(int *)(iVar5 + 0x10) == 2) {
                pcVar1 = "last not determinist, ";
              }
              else {
                pcVar1 = "not determinist, ";
              }
              fputs(pcVar1,param_1);
            }
            if (-1 < *(int *)(iVar5 + 8)) {
              fprintf(param_1,"counted %d, ",*(int *)(iVar5 + 8));
            }
            iVar2 = *(int *)(iVar5 + 0xc);
            if (iVar2 == 0x123456) {
              fputs("all transition, ",param_1);
            }
            else if (-1 < iVar2) {
              fprintf(param_1,"count based %d, ",iVar2);
            }
            iVar2 = *(int *)(iVar8 + iVar6);
            if (iVar2 == 0) {
              fprintf(param_1,"epsilon to %d\n",*(int *)(iVar5 + 4));
            }
            else {
              if (*(int *)(iVar2 + 4) == 2) {
                fprintf(param_1,"char %c ",(uchar)*(undefined4 *)(iVar2 + 0x20));
              }
              fprintf(param_1,"atom %d, to %d\n",**(int **)(iVar8 + iVar6),*(int *)(iVar5 + 4));
            }
          }
        }
      }
    }
    fprintf(param_1,"%d counters:\n",param_2[5]);
    for (iVar4 = 0; iVar4 < (int)param_2[5]; iVar4 = iVar4 + 1) {
      fprintf(param_1," %d: min %d max %d\n",iVar4,*(int *)(param_2[6] + iVar4 * 8),
              *(int *)(param_2[6] + iVar4 * 8 + 4));
    }
  }
  return;
}
