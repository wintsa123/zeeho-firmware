// 功能：功能未能确认；可见对 mkdir、__errno_location 的调用。
// 名称：CsrDirMake
// 地址：0x2924b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrDirMake(char *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  iVar2 = mkdir(param_1,0x1c0);
  uVar4 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 0x11) {
      uVar4 = 3;
    }
    else if (*piVar3 == 2) {
      uVar4 = 2;
    }
    else {
      uVar4 = 1;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}
