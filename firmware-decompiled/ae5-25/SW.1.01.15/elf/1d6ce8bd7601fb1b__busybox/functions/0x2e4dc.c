// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002b794、FUN_0002e310、FUN_0002e7c4、FUN_0002e390、FUN_0002e344，使用字符串 "argument expected"，并访问全局量 DAT_000d9ab0，根据条件分支处理。
// 名称：FUN_0002e4dc
// 地址：0x2e4dc
// 组件：busybox
// 反编译器：Ghidra 12.2

ulonglong FUN_0002e4dc(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  bool bVar8;
  longlong lVar9;
  ulonglong uVar10;
  undefined1 auStack_88 [16];
  uint local_78;
  uint local_70;
  uint local_6c;
  int local_58;
  int iStack_54;

  piVar1 = DAT_000d9ab0;
  if (param_1 == 0x22) {
    uVar2 = *(undefined4 *)(*DAT_000d9ab0 + 4);
    *DAT_000d9ab0 = *DAT_000d9ab0 + 4;
    iVar3 = FUN_0002b794(uVar2);
    if (iVar3 == 0) {
      *piVar1 = *piVar1 + -4;
      uVar6 = 1;
    }
    else {
      lVar9 = FUN_0002e4dc();
      uVar6 = (uint)(lVar9 == 0);
    }
    goto LAB_0002e502;
  }
  if (param_1 != 0) goto LAB_0002e51e;
  pcVar5 = "argument expected";
  while( true ) {
    FUN_0002e310(0,pcVar5);
LAB_0002e51e:
    piVar1 = DAT_000d9ab0;
    uVar2 = *(undefined4 *)(*DAT_000d9ab0 + 4);
    if (param_1 != 0x25) break;
    *DAT_000d9ab0 = *DAT_000d9ab0 + 4;
    FUN_0002b794(uVar2);
    uVar10 = FUN_0002e7c4();
    param_1 = (uint)(uVar10 >> 0x20);
    uVar2 = *(undefined4 *)(*piVar1 + 4);
    *piVar1 = *piVar1 + 4;
    iVar3 = FUN_0002b794(uVar2);
    if (iVar3 == 0x26) {
      return uVar10;
    }
    pcVar5 = "closing paren expected";
  }
  iVar7 = DAT_000d9ab0[1];
  iVar3 = FUN_0002b794(uVar2);
  if (((iVar3 != 0) && (*(int *)(*piVar1 + 8) != 0)) && (*(char *)(piVar1[1] + 1) == '\x01')) {
LAB_0002e564:
    uVar6 = FUN_0002e390();
LAB_0002e568:
    return (longlong)(int)uVar6;
  }
  if (*(char *)(iVar7 + 1) == '\0') {
    pcVar5 = *(char **)(*piVar1 + 4);
    if (pcVar5 != (char *)0x0) {
      *piVar1 = *piVar1 + 4;
      if (param_1 == 0x16) {
        bVar8 = *pcVar5 == '\0';
LAB_0002e592:
        return (ulonglong)bVar8;
      }
      if (param_1 == 0x17) {
        bVar8 = *pcVar5 != '\0';
        goto LAB_0002e592;
      }
      if (param_1 == 0xd) {
        FUN_0002e344();
        uVar6 = FUN_0009ed0e();
        goto LAB_0002e568;
      }
      if (param_1 == 0xb) {
        iVar3 = FUN_0009c2be();
        if (iVar3 == 0) {
          uVar6 = 0xa000;
LAB_0002e6c8:
          local_70 = local_78 & 0xf000;
LAB_0002e6ce:
          uVar6 = (uint)(local_70 == uVar6);
          goto LAB_0002e568;
        }
      }
      else {
        iVar3 = FUN_0009c2f6(pcVar5,auStack_88);
        if (iVar3 == 0) {
          if (param_1 == 4) {
LAB_0002e744:
            uVar6 = 1;
            goto LAB_0002e568;
          }
          uVar6 = param_1 & 0xff;
          if (uVar6 - 1 < 3) {
            if (param_1 != 2) {
              if (param_1 == 3) {
                param_1 = 1;
              }
              else {
                param_1 = 4;
              }
            }
            uVar6 = FUN_0009ec7e();
            if ((uVar6 != 0) || ((iVar3 = 0, param_1 == 1 && ((local_78 & 0x49) == 0)))) {
              if (uVar6 == local_70) {
                param_1 = param_1 << 6;
              }
              else {
                uVar6 = FUN_0009ec8a();
                if ((local_6c == uVar6) ||
                   (uVar6 = FUN_0009ec72(), piVar1 = DAT_000d9ab0, local_6c == uVar6)) {
LAB_0002e69a:
                  param_1 = param_1 << 3;
                }
                else {
                  if (DAT_000d9ab0[3] == 0) {
                    iVar7 = 0x20;
                    iVar3 = 0;
                    while( true ) {
                      iVar3 = FUN_00097564(iVar3,(iVar7 + 1) * 4);
                      iVar7 = FUN_0009ec96(iVar7,iVar3);
                      if (-1 < iVar7) break;
                      piVar4 = (int *)FUN_000986b4();
                      if (*piVar4 != 0x16) {
                    /* WARNING: Subroutine does not return */
                        FUN_00097726("getgroups");
                      }
                      iVar7 = FUN_0009ec96(0,iVar3);
                    }
                    *(undefined4 *)(iVar3 + iVar7 * 4) = 0xffffffff;
                    piVar1[2] = iVar3;
                    piVar1[3] = iVar7;
                  }
                  for (iVar3 = 0; iVar3 < piVar1[3]; iVar3 = iVar3 + 1) {
                    if (local_6c == *(uint *)(piVar1[2] + iVar3 * 4)) goto LAB_0002e69a;
                  }
                }
              }
              if ((param_1 & local_78) == 0) {
                iVar3 = -1;
              }
              else {
                iVar3 = 0;
              }
            }
            uVar6 = (uint)(iVar3 == 0);
            goto LAB_0002e568;
          }
          if (uVar6 - 5 < 6) {
            if (param_1 == 6) {
              uVar6 = 0x4000;
            }
            else if (param_1 == 7) {
              uVar6 = 0x2000;
            }
            else if (param_1 == 8) {
              uVar6 = 0x6000;
            }
            else {
              uVar6 = 0x8000;
              if (param_1 == 9) {
                uVar6 = 0x1000;
              }
              else if (param_1 == 10) {
                uVar6 = 0xc000;
              }
            }
            goto LAB_0002e6c8;
          }
          if (uVar6 - 0xe < 3) {
            if (param_1 == 0xf) {
              uVar6 = 0x400;
            }
            else if (param_1 == 0x10) {
              uVar6 = 0x200;
            }
            else {
              uVar6 = 0x800;
            }
            uVar6 = (uint)((uVar6 & local_78) != 0);
            goto LAB_0002e568;
          }
          if (param_1 == 0xc) {
            uVar6 = (uint)((int)(uint)(local_58 == 0) <= iStack_54);
            goto LAB_0002e568;
          }
          if (param_1 == 0x14) {
            uVar6 = FUN_0009ec7e();
          }
          else {
            if (param_1 != 0x15) goto LAB_0002e744;
            uVar6 = FUN_0009ec72();
            local_70 = local_6c;
          }
          goto LAB_0002e6ce;
        }
      }
      uVar6 = 0;
      goto LAB_0002e568;
    }
  }
  else if (*(char *)(piVar1[1] + 1) == '\x01') goto LAB_0002e564;
  uVar6 = (uint)(**(char **)*piVar1 != '\0');
LAB_0002e502:
  return (ulonglong)uVar6;
}
