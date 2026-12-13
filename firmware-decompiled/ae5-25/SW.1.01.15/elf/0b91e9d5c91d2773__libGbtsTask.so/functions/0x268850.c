// 功能：功能未能确认；可见对 find_service、CsrPmemFree 的调用。
// 名称：FUN_00268850
// 地址：0x268850
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00268850(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined4 *)find_service();
  puVar3 = (undefined4 *)*puVar2;
  if ((puVar3 == (undefined4 *)0x0) || ((param_2 != 0 && (*(char *)((int)puVar3 + 10) != '\0')))) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else {
    *puVar2 = *puVar3;
    if (iVar1 == __stack_chk_guard) {
      CsrPmemFree(puVar3);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
