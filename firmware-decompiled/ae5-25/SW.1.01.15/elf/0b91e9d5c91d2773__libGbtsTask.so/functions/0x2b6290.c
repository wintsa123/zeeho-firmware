// 功能：功能未能确认；可见对 CsrCmnListElementRemove 的调用。
// 名称：CsrCmnListIterateAllowRemove
// 地址：0x2b6290
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrCmnListIterateAllowRemove(int *param_1,code *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = __stack_chk_guard;
  piVar3 = (int *)*param_1;
  while (piVar4 = piVar3, piVar3 != (int *)0x0) {
    while (iVar2 = (*param_2)(piVar4,param_3), iVar2 == 0) {
      piVar4 = (int *)*piVar4;
      if (piVar4 == (int *)0x0) goto LAB_002b62c0;
    }
    piVar3 = (int *)*piVar4;
    CsrCmnListElementRemove(param_1,piVar4);
  }
LAB_002b62c0:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
