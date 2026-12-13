// 功能：QEasingCurve：比较两个值是否相等。
// 名称：operator==
// 地址：0x414f99da
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QEasingCurve::TEMPNAMEPLACEHOLDERVALUE(QEasingCurve const&) const */

undefined4 __thiscall QEasingCurve::operator==(QEasingCurve *this,QEasingCurve *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  undefined8 uVar11;

  piVar6 = *(int **)this;
  piVar8 = *(int **)param_1;
  if ((piVar6[2] == piVar8[2]) && (*piVar6 == *piVar8)) {
    iVar1 = piVar6[1];
    iVar4 = piVar8[1];
    if (iVar1 == 0) {
      if (iVar4 == 0) {
        return 1;
      }
    }
    else if (iVar4 != 0) {
      if (*(int *)(iVar1 + 4) == *(int *)(iVar4 + 4)) {
        uVar11 = FUN_414f8eb8(*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar4 + 8));
        if ((int)uVar11 != 0) {
          uVar11 = FUN_414f8eb8(*(undefined4 *)(iVar1 + 0xc),
                                *(undefined4 *)((int)((ulonglong)uVar11 >> 0x20) + 0xc));
          if ((int)uVar11 != 0) {
            uVar11 = FUN_414f8eb8(*(undefined4 *)(iVar1 + 0x10),
                                  *(undefined4 *)((int)((ulonglong)uVar11 >> 0x20) + 0x10));
            if ((int)uVar11 != 0) {
              iVar7 = *(int *)(iVar1 + 0x14);
              iVar3 = *(int *)((int)((ulonglong)uVar11 >> 0x20) + 0x14);
              iVar5 = *(int *)(iVar7 + 4);
              if (iVar5 == *(int *)(iVar3 + 4)) {
                if (iVar7 == iVar3) {
LAB_414f99ca:
                  iVar3 = *(int *)(iVar1 + 0x18);
                  iVar1 = *(int *)(iVar4 + 0x18);
                  if (*(int *)(iVar3 + 4) == *(int *)(iVar1 + 4)) {
                    if (iVar3 == iVar1) {
LAB_414fadac:
                      uVar2 = 1;
                    }
                    else {
                      iVar4 = *(int *)(iVar3 + 4) * 0x14;
                      iVar3 = iVar3 + *(int *)(iVar3 + 0xc);
                      iVar1 = iVar1 + iVar4 + *(int *)(iVar1 + 0xc);
                      iVar4 = iVar3 + iVar4;
                      do {
                        if (iVar4 == iVar3) goto LAB_414fadac;
                        iVar5 = FUN_414fa9d0(iVar4 + -0x14,iVar1 + -0x14);
                        if (iVar5 == 0) {
                          return 0;
                        }
                        iVar5 = FUN_414f8eb8(*(undefined4 *)(iVar4 + -0xc),
                                             *(undefined4 *)(iVar1 + -0xc));
                        if (iVar5 == 0) {
                          return 0;
                        }
                        iVar5 = FUN_414f8eb8(*(undefined4 *)(iVar4 + -8),*(undefined4 *)(iVar1 + -8)
                                            );
                        if (iVar5 == 0) {
                          return 0;
                        }
                        iVar5 = FUN_414f8eb8(*(undefined4 *)(iVar4 + -4),*(undefined4 *)(iVar1 + -4)
                                            );
                        uVar2 = 0;
                        iVar1 = iVar1 + -0x14;
                        iVar4 = iVar4 + -0x14;
                      } while (iVar5 != 0);
                    }
                  }
                  else {
                    uVar2 = 0;
                  }
                  return uVar2;
                }
                iVar7 = *(int *)(iVar7 + 0xc) + iVar7;
                iVar9 = iVar7 + iVar5 * 8;
                iVar3 = *(int *)(iVar3 + 0xc) + iVar5 * 8 + iVar3;
                do {
                  if (iVar7 == iVar9) goto LAB_414f99ca;
                  iVar9 = iVar9 + -8;
                  iVar3 = iVar3 + -8;
                  iVar5 = FUN_414fa9d0(iVar9,iVar3);
                } while (iVar5 != 0);
              }
            }
          }
        }
      }
      return 0;
    }
    uVar2 = amplitude(this);
    uVar10 = amplitude(param_1);
    iVar1 = FUN_414f8eb8(uVar2,uVar10);
    if (iVar1 != 0) {
      uVar2 = period(this);
      uVar10 = period(param_1);
      iVar1 = FUN_414f8eb8(uVar2,uVar10);
      if (iVar1 != 0) {
        uVar2 = overshoot(this);
        uVar10 = overshoot(param_1);
        uVar2 = FUN_414f8eb8(uVar2,uVar10);
        return uVar2;
      }
    }
  }
  return 0;
}
