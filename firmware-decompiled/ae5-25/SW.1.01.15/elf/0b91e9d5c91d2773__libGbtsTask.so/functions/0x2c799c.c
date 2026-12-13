// 功能：功能未能确认；可见对 CsrCmnListElementGetFirst 的调用。
// 名称：ancs_gattGetDbCount
// 地址：0x2c799c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ancs_gattGetDbCount(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;

  iVar1 = __stack_chk_guard;
  piVar2 = (int *)CsrCmnListElementGetFirst(ancs_gattDataInst + 0x44);
  if (piVar2 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    do {
      for (piVar3 = (int *)CsrCmnListElementGetFirst(piVar2 + 8); iVar4 = iVar4 + 1,
          piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar4);
  }
  return;
}
