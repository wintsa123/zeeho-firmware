// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ede0、FUN_00055e24、FUN_0008b934、FUN_000971dc、FUN_00057bc0，使用字符串 "can\'t create pipe: %m"，并访问全局量 DAT_000d9a5c，按多分支选择处理路径。
// 名称：FUN_00058a18
// 地址：0x58a18
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00058a18(int *param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_90;
  undefined4 local_8c;
  uint local_80;

  if (param_1 != (int *)0x0) {
    *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
    iVar13 = 0;
    if (param_2 != 0) {
      iVar13 = *(int *)(DAT_000d9ac8 + 0x14);
    }
    do {
      iVar11 = *param_1;
      iVar12 = param_1[2];
      if (iVar11 - 0x16U < 2) {
        if (iVar12 != param_1[3]) {
          iVar11 = -1;
          iVar6 = param_1[3];
          goto LAB_00058a56;
        }
      }
      else {
        if (iVar11 - 0x18U < 2) {
          iVar11 = FUN_0009ede0(&local_90);
          if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
            FUN_00055e24("can\'t create pipe: %m");
          }
          if (*param_1 == 0x18) {
            uVar1 = FUN_0008b934(*(undefined4 *)(param_1[3] + 8));
            if (0x1000 < uVar1) goto LAB_00058b04;
            FUN_000971dc(local_8c,*(undefined4 *)(param_1[3] + 8),uVar1);
          }
          else {
            uVar1 = 0;
LAB_00058b04:
            iVar11 = FUN_00057bc0(0,0,2);
            if (iVar11 == 0) {
              FUN_0009ea74(local_90);
              FUN_00053e1c(2);
              FUN_00053e1c(3);
              FUN_00053e1c(1);
              FUN_00053e1c(0x14);
              FUN_0009c042(0xd,0);
              if (*param_1 == 0x18) {
                iVar13 = *(int *)(param_1[3] + 8);
              }
              else {
                FUN_000585a0(param_1[3],0,0x80);
                iVar13 = *(int *)(DAT_000d9ac4 + 4);
                uVar1 = DAT_000d9b94 - iVar13;
              }
              FUN_000971dc(local_8c,iVar13,uVar1);
                    /* WARNING: Subroutine does not return */
              FUN_0009ea06(0);
            }
          }
          FUN_0009ea74(local_8c);
          iVar11 = local_90;
        }
        else {
          iVar6 = param_1[5];
          switch(iVar11) {
          case 0x10:
          case 0x11:
            if (*(char *)(DAT_000d9a5c + 0x46) == '\0') goto switchD_00058b76_caseD_12;
            iVar11 = FUN_0009c2f6(iVar6,&local_90);
            if (iVar11 < 0) {
              uVar4 = 0xc1;
              break;
            }
            if ((local_80 & 0xf000) == 0x8000) {
LAB_00058c14:
              puVar9 = (undefined4 *)FUN_000986b4();
              *puVar9 = 0x11;
            }
            else {
              iVar11 = FUN_00085074(iVar6,1,0x1b6);
              if (-1 < iVar11) {
                iVar5 = FUN_0008a2ac(iVar11,&local_90);
                if ((iVar5 != 0) || ((local_80 & 0xf000) != 0x8000)) goto LAB_00058acc;
                FUN_0009ea74(iVar11);
                goto LAB_00058c14;
              }
            }
            goto LAB_00058c1c;
          case 0x12:
switchD_00058b76_caseD_12:
            uVar4 = 0x241;
            break;
          default:
            iVar11 = FUN_00085074(iVar6,0);
            if (iVar11 < 0) {
              puVar9 = (undefined4 *)FUN_000986b4();
              uVar4 = FUN_00095576(*puVar9,"no such file");
              pcVar2 = "can\'t open %s: %s";
              goto LAB_00058ba0;
            }
            goto LAB_00058acc;
          case 0x14:
            uVar4 = 0x42;
            break;
          case 0x15:
            uVar4 = 0x441;
          }
          iVar11 = FUN_00085074(iVar6,uVar4,0x1b6);
          if (iVar11 < 0) {
LAB_00058c1c:
            puVar9 = (undefined4 *)FUN_000986b4();
            uVar4 = FUN_00095576(*puVar9,"nonexistent directory");
            pcVar2 = "can\'t create %s: %s";
LAB_00058ba0:
                    /* WARNING: Subroutine does not return */
            FUN_00055e24(pcVar2,iVar6,uVar4);
          }
        }
LAB_00058acc:
        if (iVar12 != iVar11) {
          iVar6 = iVar11;
LAB_00058a56:
          do {
            iVar5 = iVar6;
            if (iVar6 < 9) {
              iVar5 = 9;
            }
            if (iVar12 == DAT_000d91c0) {
              DAT_000d91c0 = FUN_00055e94(iVar12,iVar5);
LAB_00058a72:
              bVar8 = true;
            }
            else {
              if (iVar13 != 0) {
                if (iVar12 != 0) {
                  for (piVar3 = (int *)DAT_000d91bc; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3)
                  {
                    if (iVar12 == piVar3[2]) {
                      uVar4 = FUN_00055e94(iVar12,iVar5);
                      piVar3[2] = uVar4;
                      goto LAB_00058a72;
                    }
                  }
                }
                iVar10 = 0;
                iVar5 = iVar13;
                while (piVar3 = (int *)(iVar5 + 8), *piVar3 != -2) {
                  if (iVar12 == *(int *)(iVar5 + 0xc)) {
                    iVar5 = FUN_00095192(iVar12);
                    *(int *)(iVar13 + iVar10 * 8 + 0xc) = iVar5;
                    if (iVar5 < 0) goto LAB_00058cc2;
                    goto LAB_00058c54;
                  }
                  iVar5 = iVar5 + 8;
                  if (iVar12 == *piVar3) goto LAB_00058c54;
                  iVar10 = iVar10 + 1;
                }
                iVar5 = FUN_00095192(iVar12);
                if ((iVar5 < 0) && (piVar3 = (int *)FUN_000986b4(), *piVar3 != 9)) {
LAB_00058cc2:
                    /* WARNING: Subroutine does not return */
                  FUN_00080764();
                }
                iVar7 = DAT_000d9ac8;
                iVar10 = iVar13 + iVar10 * 8;
                *(int *)(iVar10 + 8) = iVar12;
                *(int *)(iVar10 + 0xc) = iVar5;
                if (iVar12 == *(int *)(iVar7 + 0x18)) {
                  *(int *)(iVar7 + 0x18) = iVar5;
                }
              }
LAB_00058c54:
              bVar8 = false;
            }
            if (iVar6 == -1) {
              if (!bVar8) {
                FUN_0009ea74(iVar12);
              }
              goto LAB_00058af2;
            }
            iVar5 = DAT_000d91c0;
            if (iVar6 == DAT_000d91c0) {
LAB_00058d58:
              puVar9 = (undefined4 *)FUN_000986b4();
              *puVar9 = 9;
                    /* WARNING: Subroutine does not return */
              FUN_00055e24("%d: %m",iVar5);
            }
            if (iVar6 != 0) {
              puVar9 = &DAT_000d91bc;
              while (puVar9 = (undefined4 *)*puVar9, puVar9 != (undefined4 *)0x0) {
                iVar5 = puVar9[2];
                if (iVar6 == iVar5) goto LAB_00058d58;
              }
            }
            if (iVar13 != 0) {
              iVar7 = 0;
              iVar10 = iVar13;
              while ((iVar7 < *(int *)(iVar13 + 4) && (*(int *)(iVar10 + 8) != -2))) {
                iVar5 = *(int *)(iVar10 + 0xc);
                iVar10 = iVar10 + 8;
                if (iVar6 == iVar5) goto LAB_00058d58;
                iVar7 = iVar7 + 1;
              }
            }
            FUN_00055ed4(iVar6,iVar12);
            if (-1 < iVar11) {
              FUN_0009ea74(iVar11);
            }
            if ((*param_1 != 0x11) || (iVar11 = -1, iVar12 != 1)) goto LAB_00058af2;
            iVar12 = 2;
            iVar6 = 1;
          } while( true );
        }
        if (iVar13 != 0) {
          for (iVar12 = 0; iVar6 = *(int *)(iVar13 + 8 + iVar12 * 8), iVar6 != -2;
              iVar12 = iVar12 + 1) {
            if (iVar11 == iVar6) goto LAB_00058af2;
          }
          iVar12 = iVar13 + iVar12 * 8;
          *(int *)(iVar12 + 8) = iVar11;
          *(undefined4 *)(iVar12 + 0xc) = 0xffffffff;
        }
      }
LAB_00058af2:
      param_1 = (int *)param_1[1];
    } while (param_1 != (int *)0x0);
    FUN_0005551c();
  }
  return;
}
