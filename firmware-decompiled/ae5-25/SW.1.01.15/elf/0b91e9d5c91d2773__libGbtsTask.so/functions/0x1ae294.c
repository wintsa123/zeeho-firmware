// 功能：更新 LogicalChannelTypeMaskAndNumber。
// 名称：updateLogicalChannelTypeMaskAndNumber
// 地址：0x1ae294
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void updateLogicalChannelTypeMaskAndNumber(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  char cVar10;
  bool bVar11;

  iVar2 = __stack_chk_guard;
  iVar6 = param_1 + 0x1ac;
  uVar8 = 0;
  do {
    iVar3 = CsrBtBdAddrEq(param_2,iVar6 + 0x30);
    iVar9 = 0;
    if (iVar3 != 0) {
      iVar9 = iVar6;
    }
    bVar11 = iVar6 == 0;
    uVar8 = uVar8 + 1;
    iVar6 = iVar6 + 0x7c;
  } while (uVar8 < 8 && (iVar3 == 0 || bVar11));
  if (iVar9 != 0) {
    piVar7 = *(int **)(param_1 + 0x5f8);
    if (piVar7 == (int *)0x0) {
      piVar7 = *(int **)(param_1 + 0x5d8);
      uVar8 = 0;
      cVar10 = '\0';
      if (piVar7 != (int *)0x0) goto LAB_001ae356;
      uVar8 = 0;
      cVar10 = '\0';
LAB_001ae38e:
      param_1 = param_1 + 0x630;
      uVar5 = 0;
      do {
        if ((*(int *)(param_1 + -4) == 0x25) && (iVar6 = CsrBtBdAddrEq(param_2,param_1), iVar6 != 0)
           ) {
          uVar8 = uVar8 | *(uint *)(param_1 + 0x28);
          bVar11 = (uVar8 & 3) != 1;
        }
        else {
          bVar11 = true;
        }
        uVar5 = uVar5 + 1;
        param_1 = param_1 + 0x30;
        if (7 < uVar5) {
          bVar11 = false;
        }
      } while (bVar11);
    }
    else {
      uVar8 = 0;
      cVar10 = '\0';
      do {
        while (((iVar6 = piVar7[3], iVar6 != 0 && (*(int *)(iVar6 + 4) == 0x19)) &&
               (iVar6 = CsrBtBdAddrEq(param_2,iVar6 + 0x38), iVar6 != 0))) {
          piVar1 = piVar7 + 3;
          piVar7 = (int *)*piVar7;
          uVar8 = uVar8 | *(uint *)(*piVar1 + 0x68);
          if (*(uint *)(*piVar1 + 0x68) == 4) {
            cVar10 = cVar10 + '\x01';
          }
          if (piVar7 == (int *)0x0) goto LAB_001ae32c;
        }
        piVar7 = (int *)*piVar7;
      } while (piVar7 != (int *)0x0);
LAB_001ae32c:
      piVar7 = *(int **)(param_1 + 0x5d8);
      uVar5 = uVar8 & 3;
      if (!(uVar5 == 3 || piVar7 == (int *)0x0)) {
LAB_001ae356:
        do {
          iVar6 = piVar7[3];
          if (((iVar6 == 0) || (*(int *)(iVar6 + 0x24) != 0xc)) ||
             (iVar6 = CsrBtBdAddrEq(param_2,iVar6 + 0x10), iVar6 == 0)) {
            bVar11 = true;
          }
          else {
            uVar8 = uVar8 | *(uint *)(piVar7[3] + 0xf0);
            bVar11 = (uVar8 & 3) != 3;
          }
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) {
            bVar11 = false;
          }
        } while (bVar11);
        uVar5 = uVar8 & 3;
      }
      if (uVar5 != 1) goto LAB_001ae38e;
    }
    if ((*(uint *)(iVar9 + 0x44) != uVar8) || (*(char *)(iVar9 + 0x78) != cVar10)) {
      uVar4 = 1;
      *(uint *)(iVar9 + 0x44) = uVar8;
      *(char *)(iVar9 + 0x78) = cVar10;
      goto LAB_001ae3e0;
    }
  }
  uVar4 = 0;
LAB_001ae3e0:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
