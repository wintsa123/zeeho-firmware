// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000974ee、FUN_0008603c、FUN_0008b934、FUN_00097514、FUN_0008bb28，使用字符串 "%s %s"，并访问全局量 DAT_000d92b0，根据条件分支处理。
// 名称：FUN_00026d70
// 地址：0x26d70
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00026d70(char *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  char *pcVar10;
  uint uVar11;
  char *local_30;
  char *local_2c [2];

  if (DAT_000d92b0 != (char *)0x0) {
    param_1 = (char *)FUN_000974ee("%s\n%s",DAT_000d92b0,param_1);
    FUN_0008603c(DAT_000d92b0);
    DAT_000d92b0 = param_1;
  }
  iVar3 = FUN_0008b934(param_1);
  iVar4 = iVar3;
  while ((iVar4 != 0 && (param_1[iVar4 + -1] == '\\'))) {
    iVar4 = iVar4 + -1;
  }
  if ((iVar3 - iVar4) * -0x80000000 < 0) {
    if (DAT_000d92b0 == (char *)0x0) {
      DAT_000d92b0 = (char *)FUN_00097514(param_1);
    }
    DAT_000d92b0[iVar3 + -1] = '\0';
  }
  else {
    do {
      while( true ) {
        if (*param_1 == '\0') goto LAB_00026dca;
        iVar4 = FUN_0008bb28(param_1,&DAT_000a84fd);
        pcVar10 = param_1 + iVar4;
        if (param_1[iVar4] == '\0') goto LAB_00026dca;
        if (param_1[iVar4] == '#') break;
        piVar5 = (int *)FUN_000976be(0x30);
        iVar4 = FUN_00026cc4(pcVar10,piVar5 + 4,piVar5 + 1);
        pcVar6 = pcVar10 + iVar4;
        piVar5[5] = piVar5[4];
        if (pcVar10[iVar4] == ',') {
          if ((pcVar6[1] == '+') && ((byte)pcVar6[2] - 0x30 < 10)) {
            iVar4 = FUN_0009d986(pcVar6 + 2,local_2c,10);
            piVar5[6] = -2 - iVar4;
            pcVar6 = local_2c[0];
          }
          else {
            iVar4 = FUN_00026cc4(pcVar6 + 1,piVar5 + 6,piVar5 + 2);
            pcVar6 = pcVar6 + 1 + iVar4;
            iVar4 = iVar4 + -1;
          }
          if (iVar4 < 0) {
            pcVar10 = "no address after comma";
            goto LAB_00026e6c;
          }
          piVar5[7] = piVar5[6];
        }
        pcVar10 = (char *)FUN_000976f2(pcVar6);
        if (*pcVar10 == '!') {
          *(byte *)(piVar5 + 0xb) = *(byte *)(piVar5 + 0xb) | 1;
          pcVar10 = (char *)FUN_000976f2(pcVar10 + 1);
        }
        if (*pcVar10 == '\0') {
          pcVar10 = "missing command";
LAB_00026e6c:
                    /* WARNING: Subroutine does not return */
          FUN_000974c8(pcVar10);
        }
        param_1 = pcVar10 + 1;
        *(char *)((int)piVar5 + 0x2e) = *pcVar10;
        pcVar6 = (char *)FUN_0008b878("saicrw:btTydDgGhHlnNpPqx={}");
        uVar11 = DAT_000d922c;
        pcVar7 = pcVar6 + -0xa82d0;
        if (pcVar6 == "saicrw:btTydDgGhHlnNpPqx={}") {
          pcVar10 = (char *)FUN_00026304(param_1,&local_30,piVar5 + 9);
          piVar5[10] = 1;
          while( true ) {
            pcVar6 = pcVar10 + 1;
            uVar9 = (uint)(byte)param_1[(int)pcVar6];
            if (uVar9 == 0) break;
            if (uVar9 - 0x30 < 10) {
              if (*local_30 != '^') {
                local_2c[0] = param_1 + (int)pcVar6;
                iVar4 = FUN_0009d986(param_1 + (int)pcVar6,local_2c,10);
                piVar5[10] = iVar4;
                pcVar6 = local_2c[0] + (-1 - (int)param_1);
              }
            }
            else {
              uVar8 = uVar9 - 9 & 0xff;
              if ((uVar8 != 0x17) && (4 < uVar8)) {
                if (uVar9 == 0x7d) break;
                if (uVar9 < 0x7e) {
                  if (uVar9 == 0x77) {
                    iVar4 = FUN_00026c74(param_1 + (int)(pcVar10 + 2),local_2c);
                    pcVar6 = pcVar6 + iVar4;
                    iVar4 = FUN_00080ea4(local_2c[0],"w");
                    piVar5[8] = iVar4;
                    *(undefined1 *)((int)piVar5 + 0x2d) = 10;
                    FUN_0008603c(local_2c[0]);
                    goto LAB_00026f14;
                  }
                  if (uVar9 < 0x78) {
                    if (uVar9 == 0x70) {
                      *(byte *)(piVar5 + 0xb) = *(byte *)(piVar5 + 0xb) | 4;
                      goto LAB_00026f14;
                    }
                    if (uVar9 < 0x71) {
                      if (uVar9 == 0x69) {
LAB_00026f96:
                        uVar11 = uVar11 | 2;
                        goto LAB_00026f14;
                      }
                      if (uVar9 < 0x6a) {
                        if (uVar9 == 0x67) {
                          if (*local_30 != '^') {
                            piVar5[10] = 0;
                          }
                          goto LAB_00026f14;
                        }
                        if (uVar9 < 0x68) {
                          if (uVar9 == 0x49) goto LAB_00026f96;
                          if (uVar9 < 0x4a) {
                            if (uVar9 == 0x23) {
                              iVar4 = FUN_0008b934();
                              pcVar6 = pcVar6 + iVar4;
                              break;
                            }
                            if (uVar9 == 0x3b) break;
                          }
                        }
                      }
                    }
                  }
                }
                pcVar10 = "bad option in substitution expression";
                goto LAB_00026e6c;
              }
            }
LAB_00026f14:
            pcVar10 = pcVar6;
          }
          if (*local_30 != '\0') {
            iVar4 = FUN_000976be(0x20);
            piVar5[3] = iVar4;
            FUN_0001aed8(iVar4,local_30,uVar11);
          }
          FUN_0008603c(local_30);
          param_1 = param_1 + (int)pcVar6;
        }
        else if (pcVar7 < (char *)0x4) {
          if ((pcVar7 != (char *)0x3) && ((piVar5[6] != 0 || (piVar5[2] != 0)))) {
LAB_0002702e:
            uVar1 = *(undefined1 *)((int)piVar5 + 0x2e);
            pcVar10 = "command \'%c\' uses only one address";
LAB_00027034:
                    /* WARNING: Subroutine does not return */
            FUN_000974c8(pcVar10,uVar1);
          }
          do {
            pcVar10 = param_1;
            cVar2 = *pcVar10;
            if ((cVar2 == '\n') || (cVar2 == '\\')) {
              pcVar10 = pcVar10 + 1;
              break;
            }
            param_1 = pcVar10 + 1;
          } while (((byte)(cVar2 - 9U) == 0x17) || ((byte)(cVar2 - 9U) < 5));
          iVar4 = FUN_0008b934(pcVar10);
          iVar3 = FUN_000262d0(pcVar10,iVar4);
          piVar5[9] = iVar3;
          FUN_00091588(iVar3,iVar3,0xffffffff,0,0);
          param_1 = pcVar10 + iVar4;
        }
        else if (pcVar7 < (char *)0x6) {
          if ((pcVar7 == (char *)0x4) && ((piVar5[6] != 0 || (piVar5[2] != 0)))) goto LAB_0002702e;
          iVar4 = FUN_00026c74(param_1,piVar5 + 9);
          param_1 = param_1 + iVar4;
          if (*(char *)((int)piVar5 + 0x2e) == 'w') {
            iVar4 = FUN_00080ea4(piVar5[9],"w");
            piVar5[8] = iVar4;
            *(undefined1 *)((int)piVar5 + 0x2d) = 10;
          }
        }
        else if (pcVar7 < (char *)0xa) {
          pcVar10 = (char *)FUN_000976f2(param_1);
          iVar4 = FUN_0008ec00(pcVar10,&DAT_000a84fd);
          param_1 = pcVar10;
          if (iVar4 != 0) {
            param_1 = pcVar10 + iVar4;
            iVar4 = FUN_0009763a(pcVar10,iVar4);
            piVar5[9] = iVar4;
          }
        }
        else if (pcVar7 == (char *)0xa) {
          cVar2 = pcVar10[1];
          iVar4 = FUN_00026304(param_1,&local_30,local_2c);
          FUN_00091588(local_30,local_30,0xffffffff,cVar2,cVar2);
          FUN_00091588(local_2c[0],local_2c[0],0xffffffff,cVar2,cVar2);
          iVar3 = FUN_0008b934(local_30);
          iVar3 = FUN_000976be((iVar3 + 1) * 2);
          piVar5[9] = iVar3;
          for (iVar3 = 0; (local_30[iVar3] != '\0' && (local_2c[0][iVar3] != '\0'));
              iVar3 = iVar3 + 1) {
            *(char *)(piVar5[9] + iVar3 * 2) = local_30[iVar3];
            *(char *)(piVar5[9] + iVar3 * 2 + 1) = local_2c[0][iVar3];
          }
          FUN_0008603c();
          param_1 = param_1 + iVar4 + 1;
          FUN_0008603c(local_2c[0]);
        }
        else if ((char *)0x1a < pcVar7) {
          uVar1 = *(undefined1 *)((int)piVar5 + 0x2e);
          pcVar10 = "unsupported command %c";
          goto LAB_00027034;
        }
        *DAT_000d92a8 = (int)piVar5;
        DAT_000d92a8 = piVar5;
      }
      if (pcVar10[1] == 'n') {
        DAT_000d9228 = DAT_000d9228 + 1;
      }
      param_1 = (char *)FUN_0008ba98(pcVar10,&DAT_000a7c3a);
    } while (param_1 != (char *)0x0);
LAB_00026dca:
    FUN_0008603c(DAT_000d92b0);
    DAT_000d92b0 = (char *)0x0;
  }
  return;
}
