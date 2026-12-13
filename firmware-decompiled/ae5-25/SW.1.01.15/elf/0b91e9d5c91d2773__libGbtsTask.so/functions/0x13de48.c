// 功能：功能未能确认；可见对 CsrDirFindNext 的调用。
// 名称：CsrBtReadDir
// 地址：0x13de48
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtReadDir(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  if (((param_1 == (int *)0x0) || (*param_1 == 0)) ||
     ((param_1[0xe] != 0 && (iVar2 = CsrDirFindNext(*param_1,param_1 + 1), iVar2 != 0)))) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = param_1 + 0xe;
    param_1[0xe] = param_1[1];
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
