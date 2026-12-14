// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00025624、FUN_00023ba0、thunk_FUN_00023ad8、FUN_00023c74、FUN_00023c6c，使用字符串 "0123456789-"，并访问全局量 LAB_00029f36，按多分支选择处理路径。
// 名称：FUN_00029eb0
// 地址：0x29eb0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00029eb0(byte *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  bool bVar13;
  byte local_35;
  char *local_34;
  char *local_30;
  int iStack_2c;

  uVar8 = param_3 * param_2;
  piVar7 = (int *)**(undefined4 **)(*(int *)(param_4 + 0xba0) + 0x18);
  if (piVar7[3] == 0) {
    if (*piVar7 == 0 && uVar8 != 0) {
      if (*param_1 - 0x30 < 10) {
        iVar10 = 2;
      }
      else {
        iVar10 = 1;
      }
      *piVar7 = iVar10;
    }
    else if (uVar8 == 0) {
      return 0;
    }
    uVar9 = 0;
    do {
      iVar10 = piVar7[4];
      local_35 = param_1[uVar9];
      if (iVar10 == 0) {
        iVar10 = FUN_00025624();
        piVar7[4] = iVar10;
        if (iVar10 == 0) {
          piVar7[3] = 0x1b;
          return uVar8;
        }
        piVar7[6] = 0;
        piVar7[5] = 0;
        FUN_00023ba0(iVar10 + 0x54,10000);
        iVar10 = piVar7[4];
      }
      iVar12 = iVar10 + 0x54;
      iVar2 = thunk_FUN_00023ad8(iVar12,&local_35,1);
      if (iVar2 != 0) {
        iVar10 = piVar7[4];
        piVar7[3] = 0x1b;
        goto LAB_00029f36;
      }
      iVar2 = FUN_00023c74(iVar12);
      pcVar3 = (char *)FUN_00023c6c(iVar12);
      if (*piVar7 != 1) {
        if (*piVar7 == 2) {
          switch(piVar7[1]) {
          case 0:
            uVar5 = piVar7[5] + 1;
            piVar7[5] = uVar5;
            if (uVar5 < 9) {
              pcVar3 = strchr("0123456789-",(uint)local_35);
              goto joined_r0x0002a1ae;
            }
            if ((uVar5 != 9) || (local_35 != 0x20)) goto switchD_0002a224_caseD_1;
            piVar7[1] = 1;
            piVar7[2] = 0;
            break;
          case 1:
            iVar10 = piVar7[5];
            piVar7[5] = iVar10 + 1;
            if (piVar7[2] == 0) {
              if (local_35 != 0x20 && local_35 != 9) goto LAB_0002a756;
            }
            else if (piVar7[2] == 1) {
              if (local_35 != 0x20) {
                pcVar3 = strchr("APM0123456789:",(uint)local_35);
                goto joined_r0x0002a1ae;
              }
              piVar7[10] = piVar7[6];
              pcVar3[piVar7[6] + iVar10 + 1 + -1] = '\0';
              piVar7[2] = 0;
              piVar7[5] = 0;
              piVar7[1] = 2;
            }
            break;
          case 2:
            if (piVar7[2] == 0) goto switchD_0002a37a_caseD_0;
            if (piVar7[2] == 1) {
              iVar2 = piVar7[5];
              piVar7[5] = iVar2 + 1;
              if (local_35 == 0x20) {
                pcVar3[piVar7[6] + iVar2 + 1 + -1] = '\0';
                iVar12 = piVar7[6];
                iVar2 = strcmp("<DIR>",pcVar3 + iVar12);
                if (iVar2 == 0) {
                  iVar2 = piVar7[4];
                  *(undefined8 *)(iVar10 + 0x18) = 0;
                  *(undefined4 *)(iVar10 + 4) = 1;
                }
                else {
                  iVar10 = FUN_00046dd0(pcVar3 + iVar12,&local_30,10,iVar10 + 0x18);
                  if (iVar10 != 0) goto switchD_0002a224_caseD_1;
                  iVar2 = piVar7[4];
                  *(undefined4 *)(iVar2 + 4) = 0;
                }
                *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) | 0x40;
                piVar7[5] = 0;
                piVar7[1] = 3;
                piVar7[2] = 0;
              }
            }
            break;
          case 3:
            iVar12 = piVar7[2];
            if (iVar12 == 1) {
              piVar7[5] = piVar7[5] + 1;
              if (local_35 == 0xd) {
                piVar7[2] = 2;
                pcVar3[iVar2 + -1] = '\0';
              }
              else if (local_35 == 10) {
                piVar7[7] = piVar7[6];
                pcVar3[iVar2 + -1] = '\0';
                iVar10 = FUN_00029d20(param_4,iVar10);
                if (iVar10 == 0) goto LAB_0002a556;
                goto LAB_0002a4aa;
              }
            }
            else {
              if (iVar12 != 2) goto LAB_0002a108;
              if (local_35 != 10) goto switchD_0002a224_caseD_1;
              piVar7[7] = piVar7[6];
              iVar10 = FUN_00029d20(param_4,iVar10);
              if (iVar10 != 0) goto LAB_0002a4aa;
LAB_0002a556:
              piVar7[1] = 0;
              piVar7[2] = 0;
            }
          }
          goto switchD_00029f50_default;
        }
        iVar10 = piVar7[4];
        uVar8 = uVar8 + 1;
        goto LAB_00029f36;
      }
      switch(piVar7[1]) {
      case 0:
        if (piVar7[2] != 0) {
          if (piVar7[2] == 1) {
            iVar10 = piVar7[5];
            piVar7[5] = iVar10 + 1;
            if (local_35 == 0xd) {
              piVar7[5] = iVar10;
              FUN_00023c78(iVar12,iVar2 + -1);
            }
            else if (local_35 == 10) {
              pcVar3[iVar10] = '\0';
              iVar10 = strncmp("total ",pcVar3,6);
              if (iVar10 == 0) {
                uVar5 = (uint)(byte)pcVar3[6];
                pbVar11 = (byte *)(pcVar3 + 6);
                if (uVar5 == 9 || uVar5 == 0x20) {
                  do {
                    pbVar11 = pbVar11 + 1;
                    uVar5 = (uint)*pbVar11;
                  } while (uVar5 == 9 || uVar5 == 0x20);
                }
                while (uVar5 - 0x30 < 10) {
                  pbVar11 = pbVar11 + 1;
                  uVar5 = (uint)*pbVar11;
                }
                if (uVar5 == 0) {
                  piVar7[1] = 1;
                  FUN_00023bd0(iVar12);
                  break;
                }
              }
              goto switchD_0002a224_caseD_1;
            }
          }
          break;
        }
        if (local_35 == 0x74) {
          piVar7[2] = 1;
          piVar7[5] = piVar7[5] + 1;
          break;
        }
        piVar7[1] = 1;
        FUN_00023bd0(iVar12);
        goto LAB_0002a088;
      case 1:
        if (local_35 == 0x2d) {
          *(undefined4 *)(iVar10 + 4) = 0;
          goto LAB_0002a50a;
        }
        uVar5 = local_35 - 0x44;
        if ((uVar5 & 0xff) < 0x30) {
          switch(uVar5) {
          case 0:
            *(undefined4 *)(iVar10 + 4) = 7;
            break;
          default:
            goto switchD_0002a224_caseD_1;
          case 0x1e:
            *(undefined4 *)(iVar10 + 4) = 3;
            break;
          case 0x1f:
            *(undefined4 *)(iVar10 + 4) = 4;
            break;
          case 0x20:
            *(undefined4 *)(iVar10 + 4) = 1;
            break;
          case 0x28:
            *(undefined4 *)(iVar10 + 4) = 2;
            break;
          case 0x2c:
            *(undefined4 *)(iVar10 + 4) = 5;
            break;
          case 0x2f:
            *(undefined4 *)(iVar10 + 4) = 6;
          }
LAB_0002a50a:
          piVar7[1] = 2;
          piVar7[5] = 0;
          piVar7[6] = 1;
          break;
        }
switchD_0002a224_caseD_1:
        iVar10 = piVar7[4];
        piVar7[3] = 0x57;
        goto LAB_00029f36;
      case 2:
        uVar5 = piVar7[5] + 1;
        piVar7[5] = uVar5;
        if (uVar5 < 10) {
          pcVar3 = strchr("rwx-tTsS",(uint)local_35);
joined_r0x0002a1ae:
          if (pcVar3 == (char *)0x0) goto switchD_0002a224_caseD_1;
        }
        else if (uVar5 == 10) {
          if (local_35 != 0x20) goto switchD_0002a224_caseD_1;
          pcVar3[10] = '\0';
          iVar10 = piVar7[6];
          if (pcVar3[iVar10] == 'r') {
            uVar5 = 0x100;
          }
          else {
            uVar5 = 0;
            if (pcVar3[iVar10] != '-') {
              uVar5 = 0x1000000;
            }
          }
          if (pcVar3[iVar10 + 1] == 'w') {
            uVar5 = uVar5 | 0x80;
          }
          else if (pcVar3[iVar10 + 1] != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          cVar1 = pcVar3[iVar10 + 2];
          if (cVar1 == 'x') {
            uVar5 = uVar5 | 0x40;
          }
          else if (cVar1 == 's') {
            uVar5 = uVar5 | 0x840;
          }
          else if (cVar1 == 'S') {
            uVar5 = uVar5 | 0x800;
          }
          else if (cVar1 != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (pcVar3[iVar10 + 3] == 'r') {
            uVar5 = uVar5 | 0x20;
          }
          else if (pcVar3[iVar10 + 3] != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (pcVar3[iVar10 + 4] == 'w') {
            uVar5 = uVar5 | 0x10;
          }
          else if (pcVar3[iVar10 + 4] != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          cVar1 = pcVar3[iVar10 + 5];
          if (cVar1 == 'x') {
            uVar5 = uVar5 | 8;
          }
          else if (cVar1 == 's') {
            uVar5 = uVar5 | 0x408;
          }
          else if (cVar1 == 'S') {
            uVar5 = uVar5 | 0x400;
          }
          else if (cVar1 != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (pcVar3[iVar10 + 6] == 'r') {
            uVar5 = uVar5 | 4;
          }
          else if (pcVar3[iVar10 + 6] != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          if (pcVar3[iVar10 + 7] == 'w') {
            uVar5 = uVar5 | 2;
          }
          else if (pcVar3[iVar10 + 7] != '-') {
            uVar5 = uVar5 | 0x1000000;
          }
          cVar1 = pcVar3[iVar10 + 8];
          if (cVar1 == 'x') {
LAB_0002a818:
            uVar5 = uVar5 | 1;
          }
          else {
            if (cVar1 == 't') {
              uVar5 = uVar5 | 0x200;
              goto LAB_0002a818;
            }
            if (cVar1 == 'T') {
              uVar5 = uVar5 | 0x200;
            }
            else if (cVar1 != '-') goto switchD_0002a224_caseD_1;
          }
          if ((uVar5 & 0x1000000) != 0) goto switchD_0002a224_caseD_1;
          iVar2 = piVar7[4];
          *(uint *)(iVar2 + 0xc) = uVar5;
          *(uint *)(iVar2 + 0x38) = *(uint *)(iVar2 + 0x38) | 8;
          piVar7[0xb] = iVar10;
          piVar7[5] = 0;
          piVar7[1] = 3;
          piVar7[2] = 0;
        }
        break;
      case 3:
        if (piVar7[2] == 0) {
LAB_0002a56e:
          if (local_35 != 0x20) {
            if (local_35 - 0x30 < 10) goto LAB_0002a114;
            goto switchD_0002a224_caseD_1;
          }
        }
        else if (piVar7[2] == 1) {
          iVar10 = piVar7[5];
          piVar7[5] = iVar10 + 1;
          if (local_35 == 0x20) {
            pcVar3[piVar7[6] + iVar10 + 1 + -1] = '\0';
            lVar4 = strtol(pcVar3 + piVar7[6],&local_30,10);
            if ((*local_30 == '\0') && (lVar4 + 0x7fffffffU < 0xfffffffd || lVar4 == 0x7ffffffe)) {
              iVar10 = piVar7[4];
              *(long *)(iVar10 + 0x20) = lVar4;
              *(uint *)(iVar10 + 0x38) = *(uint *)(iVar10 + 0x38) | 0x80;
            }
            piVar7[5] = 0;
            piVar7[6] = 0;
            piVar7[1] = 4;
            piVar7[2] = 0;
          }
          else {
LAB_0002a1fc:
            if (9 < local_35 - 0x30) goto switchD_0002a224_caseD_1;
          }
        }
        break;
      case 4:
        if (piVar7[2] == 0) {
switchD_0002a37a_caseD_0:
          if (local_35 != 0x20) {
LAB_0002a114:
            piVar7[6] = iVar2 + -1;
            piVar7[5] = 1;
            piVar7[2] = 1;
          }
        }
        else if (piVar7[2] == 1) {
          iVar10 = piVar7[5];
          piVar7[5] = iVar10 + 1;
          if (local_35 == 0x20) {
            pcVar3[piVar7[6] + iVar10 + 1 + -1] = '\0';
            iVar10 = piVar7[6];
            piVar7[2] = 0;
            piVar7[5] = 0;
            piVar7[6] = 0;
            piVar7[8] = iVar10;
            piVar7[1] = 5;
          }
        }
        break;
      case 5:
        if (piVar7[2] == 0) goto switchD_0002a37a_caseD_0;
        if (piVar7[2] == 1) {
          iVar10 = piVar7[5];
          piVar7[5] = iVar10 + 1;
          if (local_35 == 0x20) {
            pcVar3[piVar7[6] + iVar10 + 1 + -1] = '\0';
            iVar10 = piVar7[6];
            piVar7[2] = 0;
            piVar7[5] = 0;
            piVar7[6] = 0;
            piVar7[9] = iVar10;
            piVar7[1] = 6;
          }
        }
        break;
      case 6:
        if (piVar7[2] == 0) goto LAB_0002a56e;
        if (piVar7[2] == 1) {
          iVar10 = piVar7[5];
          piVar7[5] = iVar10 + 1;
          if (local_35 != 0x20) goto LAB_0002a1fc;
          pcVar3[piVar7[6] + iVar10 + 1 + -1] = '\0';
          iVar10 = FUN_00046dd0(pcVar3 + piVar7[6],&local_34,10,&local_30);
          if (iVar10 == 0) {
            if ((*local_34 == '\0') &&
               ((iStack_2c + -0x80000000) - (uint)(local_30 == (char *)0x0) != -1 ||
                local_30 + -1 < (char *)0xfffffffe)) {
              iVar10 = piVar7[4];
              *(char **)(iVar10 + 0x18) = local_30;
              *(int *)(iVar10 + 0x1c) = iStack_2c;
              *(uint *)(iVar10 + 0x38) = *(uint *)(iVar10 + 0x38) | 0x40;
            }
            piVar7[5] = 0;
            piVar7[6] = 0;
            piVar7[1] = 7;
            piVar7[2] = 0;
          }
        }
        break;
      case 7:
        switch(piVar7[2]) {
        case 0:
          uVar5 = (uint)local_35;
          if (uVar5 != 0x20) {
            if ((9 < uVar5 - 0x30) && (0x19 < (uVar5 & 0xffffffdf) - 0x41))
            goto switchD_0002a224_caseD_1;
            goto LAB_0002a114;
          }
          break;
        case 1:
          piVar7[5] = piVar7[5] + 1;
          if (local_35 == 0x20) {
LAB_0002a69c:
            piVar7[2] = 2;
          }
          else {
LAB_0002a654:
            if (9 < local_35 - 0x30) {
LAB_0002a604:
              uVar5 = (uint)local_35;
              uVar6 = (uVar5 & 0xffffffdf) - 0x41;
              bVar13 = 0x2d < uVar5;
              if (uVar5 != 0x2e) {
                bVar13 = 0x18 < uVar6;
              }
              if (bVar13 && (uVar5 != 0x2e && uVar6 != 0x19)) goto switchD_0002a224_caseD_1;
            }
          }
          break;
        case 2:
          uVar5 = (uint)local_35;
          piVar7[5] = piVar7[5] + 1;
          if (uVar5 != 0x20) {
            if ((uVar5 - 0x30 < 10) || ((uVar5 & 0xffffffdf) - 0x41 < 0x1a)) goto LAB_0002a686;
            goto switchD_0002a224_caseD_1;
          }
          break;
        case 3:
          piVar7[5] = piVar7[5] + 1;
          if (local_35 != 0x20) goto LAB_0002a654;
LAB_0002a788:
          piVar7[2] = 4;
          break;
        case 4:
          uVar5 = (uint)local_35;
          piVar7[5] = piVar7[5] + 1;
          if (uVar5 != 0x20) {
            if ((9 < uVar5 - 0x30) && (0x19 < (uVar5 & 0xffffffdf) - 0x41))
            goto switchD_0002a224_caseD_1;
            piVar7[2] = 5;
          }
          break;
        case 5:
          iVar2 = piVar7[5];
          piVar7[5] = iVar2 + 1;
          if (local_35 == 0x20) {
            pcVar3[piVar7[6] + iVar2 + 1 + -1] = '\0';
            iVar10 = *(int *)(iVar10 + 4);
            piVar7[2] = 0;
            if (iVar10 == 2) {
              iVar10 = 9;
            }
            else {
              iVar10 = 8;
            }
            piVar7[10] = piVar7[6];
            piVar7[1] = iVar10;
          }
          else if (10 < local_35 - 0x30) goto LAB_0002a604;
        }
        break;
      case 8:
        iVar12 = piVar7[2];
        if (iVar12 == 1) {
          iVar2 = piVar7[5];
          piVar7[5] = iVar2 + 1;
          if (local_35 == 0xd) goto LAB_0002a69c;
          if (local_35 == 10) {
            pcVar3[piVar7[6] + iVar2 + 1 + -1] = '\0';
            piVar7[1] = 1;
            piVar7[7] = piVar7[6];
            iVar10 = FUN_00029d20(param_4,iVar10);
            goto joined_r0x0002a5ca;
          }
        }
        else if (iVar12 == 2) {
          if (local_35 != 10) goto switchD_0002a224_caseD_1;
          pcVar3[piVar7[5] + piVar7[6] + -1] = '\0';
          piVar7[1] = 1;
          piVar7[7] = piVar7[6];
          iVar10 = FUN_00029d20(param_4,iVar10);
joined_r0x0002a5ca:
          if (iVar10 != 0) {
LAB_0002a4aa:
            piVar7[3] = iVar10;
            iVar10 = piVar7[4];
            goto LAB_00029f36;
          }
        }
        else {
LAB_0002a108:
          if (iVar12 == 0) goto switchD_0002a37a_caseD_0;
        }
        break;
      case 9:
        switch(piVar7[2]) {
        case 0:
          goto switchD_0002a37a_caseD_0;
        case 1:
          piVar7[5] = piVar7[5] + 1;
          if (local_35 == 0x20) goto LAB_0002a69c;
          if (local_35 == 10 || local_35 == 0xd) goto switchD_0002a224_caseD_1;
          break;
        case 2:
          piVar7[5] = piVar7[5] + 1;
          if (local_35 != 0x2d) goto LAB_0002a74c;
LAB_0002a686:
          piVar7[2] = 3;
          break;
        case 3:
          piVar7[5] = piVar7[5] + 1;
          if (local_35 == 0x3e) goto LAB_0002a788;
LAB_0002a74c:
          if (local_35 == 10 || local_35 == 0xd) goto switchD_0002a224_caseD_1;
LAB_0002a756:
          piVar7[2] = 1;
          break;
        case 4:
          iVar10 = piVar7[5];
          piVar7[5] = iVar10 + 1;
          if (local_35 != 0x20) goto LAB_0002a74c;
          piVar7[2] = 5;
          pcVar3[piVar7[6] + iVar10 + 1 + -4] = '\0';
          iVar10 = piVar7[6];
          piVar7[5] = 0;
          piVar7[6] = 0;
          piVar7[7] = iVar10;
          break;
        case 5:
          if (local_35 == 0xd || local_35 == 10) goto switchD_0002a224_caseD_1;
          piVar7[6] = iVar2 + -1;
          piVar7[2] = 6;
          piVar7[5] = 1;
          break;
        case 6:
          iVar12 = piVar7[5] + 1;
          piVar7[5] = iVar12;
          if (local_35 == 0xd) {
            piVar7[2] = 7;
          }
          else if (local_35 == 10) {
            iVar2 = piVar7[6];
            goto LAB_0002a6d6;
          }
          break;
        case 7:
          if (local_35 != 10) goto switchD_0002a224_caseD_1;
          iVar12 = piVar7[6];
          iVar2 = piVar7[5];
LAB_0002a6d6:
          pcVar3[iVar2 + iVar12 + -1] = '\0';
          piVar7[0xc] = piVar7[6];
          iVar10 = FUN_00029d20(param_4,iVar10);
          if (iVar10 != 0) goto LAB_0002a4aa;
          piVar7[1] = 1;
        }
      }
switchD_00029f50_default:
      uVar9 = uVar9 + 1;
LAB_0002a088:
    } while (uVar9 < uVar8);
  }
  else {
    iVar10 = piVar7[4];
LAB_00029f36:
    if (iVar10 != 0) {
      FUN_0002563c();
      piVar7[4] = 0;
    }
  }
  return uVar8;
}
