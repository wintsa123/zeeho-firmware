// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004ed5c、FUN_00055e24、FUN_00055bcc、FUN_0008b8ec、FUN_000955c8，使用字符串 "illegal option %c%c"，并访问全局量 DAT_000d9a5c，根据条件分支处理。
// 名称：FUN_0004edac
// 地址：0x4edac
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004edac(int param_1,undefined4 *param_2)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;

  if (param_1 != 0) {
    *(undefined4 *)(DAT_000d9a5c + 0x14) = 0;
  }
  do {
    pcVar10 = (char *)*DAT_000d9ac0;
    if (pcVar10 == (char *)0x0) {
      return 0;
    }
    cVar1 = *pcVar10;
    if ((cVar1 != '-') && (cVar1 != '+')) {
      return 0;
    }
    piVar13 = DAT_000d9ac0 + 1;
    if (cVar1 == '-') {
      if (pcVar10[1] == '\0') {
        if (param_1 == 0) {
          DAT_000d9ac0 = piVar13;
          *(undefined2 *)(DAT_000d9a5c + 0x44) = 0;
          return 0;
        }
        DAT_000d9ac0 = piVar13;
        return 0;
      }
      if ((pcVar10[1] == '-') && (pcVar10[2] == '\0')) {
        if (param_1 != 0) {
          DAT_000d9ac0 = piVar13;
          return 0;
        }
        if (DAT_000d9ac0[1] == 0) {
          DAT_000d9ac0 = piVar13;
          FUN_0004ed5c();
          return 0;
        }
        DAT_000d9ac0 = piVar13;
        return 0;
      }
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    pcVar10 = pcVar10 + 1;
    DAT_000d9ac0 = piVar13;
    while( true ) {
      pcVar11 = pcVar10 + 1;
      cVar1 = *pcVar10;
      if (cVar1 == '\0') break;
      pcVar10 = pcVar11;
      if (cVar1 == 'c') {
        if (param_1 == 0) {
LAB_0004eeec:
          iVar7 = 0;
          puVar5 = &DAT_000a3b78;
          while (cVar1 != *(char *)*puVar5) {
            iVar7 = iVar7 + 1;
            puVar5 = puVar5 + 1;
            if (iVar7 == 0xf) {
              if (bVar2) {
                uVar8 = 0x2d;
              }
              else {
                uVar8 = 0x2b;
              }
                    /* WARNING: Subroutine does not return */
              FUN_00055e24("illegal option %c%c",uVar8);
            }
          }
          *(bool *)(iVar7 + DAT_000d9a5c + 0x3d) = bVar2;
        }
        else {
          *(char **)(DAT_000d9a5c + 0x14) = pcVar11;
        }
      }
      else if (cVar1 == 'o') {
        iVar7 = *DAT_000d9ac0;
        if (iVar7 == 0) {
          iVar7 = 0;
          piVar13 = &DAT_000a3b78;
          do {
            pcVar11 = (char *)(*piVar13 + 1);
            cVar1 = *(char *)(DAT_000d9a5c + iVar7 + 0x3d);
            if (bVar2) {
              pcVar9 = "on";
              if (cVar1 == '\0') {
                pcVar9 = "off";
              }
              pcVar4 = "%-16s%s\n";
              pcVar6 = pcVar11;
              pcVar11 = pcVar9;
            }
            else {
              pcVar4 = "set %co %s\n";
              if (cVar1 == '\0') {
                pcVar6 = (char *)0x2b;
              }
              else {
                pcVar6 = &DAT_0000002d;
              }
            }
            iVar7 = iVar7 + 1;
            FUN_00055bcc(pcVar4,pcVar6,pcVar11);
            piVar13 = piVar13 + 1;
          } while (iVar7 != 0xf);
        }
        else {
          iVar12 = 0;
          piVar13 = &DAT_000a3b78;
          while( true ) {
            iVar3 = FUN_0008b8ec(iVar7,*piVar13 + 1);
            if (iVar3 == 0) break;
            iVar12 = iVar12 + 1;
            piVar13 = piVar13 + 1;
            if (iVar12 == 0xf) {
              if (bVar2) {
                uVar8 = 0x2d;
              }
              else {
                uVar8 = 0x2b;
              }
              FUN_000955c8("illegal option %co %s",uVar8,iVar7);
              return 1;
            }
          }
          *(bool *)(DAT_000d9a5c + iVar12 + 0x3d) = bVar2;
        }
        if (*DAT_000d9ac0 != 0) {
          DAT_000d9ac0 = DAT_000d9ac0 + 1;
        }
      }
      else {
        if (param_1 == 0) goto LAB_0004eeec;
        if (cVar1 != 'l') {
          if ((!bVar2) || (cVar1 != '-')) goto LAB_0004eeec;
          iVar7 = FUN_0008b8ec(pcVar11,"login");
          if ((iVar7 == 0) && (param_2 != (undefined4 *)0x0)) {
            *param_2 = 1;
          }
          break;
        }
        if (param_2 != (undefined4 *)0x0) {
          *param_2 = 1;
        }
      }
    }
  } while( true );
}
