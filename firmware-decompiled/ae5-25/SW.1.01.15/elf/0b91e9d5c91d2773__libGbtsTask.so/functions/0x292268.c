// 功能：功能未能确认；可见对 chmod、__errno_location 的调用。
// 名称：CsrFileSetPerms
// 地址：0x292268
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrFileSetPerms(char *param_1,undefined4 param_2)

{
  int iVar1;
  __mode_t __mode;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  __mode = FUN_00291d6c(param_2);
  iVar2 = chmod(param_1,__mode);
  uVar4 = 0;
  if (iVar2 != 0) {
    piVar3 = __errno_location();
    if (*piVar3 == 2) {
      uVar4 = 4;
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
