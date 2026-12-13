// 功能：功能未能确认；可见对 CsrSchedMessagePut 的调用。
// 名称：CsrBtCmCallbackUnblock
// 地址：0x197120
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCallbackUnblock(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  if ((*(int *)(param_1 + 8) != 0xe) && (piVar3 = *(int **)(param_1 + 0x5bc), piVar3 != (int *)0x0))
  {
    do {
      while ((piVar3[0x17] != 0 &&
             (iVar2 = FUN_00197044(*(undefined4 *)(param_1 + 8),param_1 + 0x5bc,piVar3), iVar2 == 0)
             )) {
        CsrSchedMessagePut((short)piVar3[0x15],*(undefined2 *)((int)piVar3 + 0x56),piVar3[0x17]);
        piVar3[0x17] = 0;
        piVar3 = (int *)*piVar3;
        if (piVar3 == (int *)0x0) goto LAB_0019717a;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x0);
  }
LAB_0019717a:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
