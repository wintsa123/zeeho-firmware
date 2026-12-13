// 功能：功能未能确认；可见对 CsrCmnListElementRemove 的调用。
// 名称：CsrCmnListDeinit
// 地址：0x2b61d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListDeinit(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  piVar3 = (int *)*param_1;
  while (iVar2 = __stack_chk_guard, piVar3 != (int *)0x0) {
    piVar3 = (int *)*piVar3;
    CsrCmnListElementRemove(param_1);
  }
  param_1[3] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
