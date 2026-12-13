// 功能：功能未能确认；函数体调用了 FUN_0008603c、FUN_0008b864。
// 名称：FUN_0004fc80
// 地址：0x4fc80
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004fc80(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;

  if (param_1 == (int *)0x0) {
    return;
  }
  piVar5 = param_1;
  while( true ) {
    iVar4 = *piVar5;
    if (iVar4 == 0) {
      FUN_0008603c(param_1);
      return;
    }
    iVar2 = FUN_0008b864(iVar4,0x3d);
    if (iVar2 == 0) break;
    piVar3 = (int *)FUN_0004f93c(iVar4,iVar2 - iVar4);
    if ((piVar3 == (int *)0x0) || (*(int *)(*piVar3 + 0x14) == 0)) {
      piVar5 = piVar5 + 1;
      FUN_0004fb08(iVar4,*(int *)(DAT_000d9a80 + 0x94) << 3 | 1);
    }
    else {
      FUN_000974ac("%s: readonly variable",iVar4);
      FUN_0008603c(*piVar5);
      piVar3 = piVar5;
      do {
        piVar1 = piVar3 + 1;
        *piVar3 = *piVar1;
        piVar3 = piVar3 + 1;
      } while (*piVar1 != 0);
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("BUG in varexp4");
}
