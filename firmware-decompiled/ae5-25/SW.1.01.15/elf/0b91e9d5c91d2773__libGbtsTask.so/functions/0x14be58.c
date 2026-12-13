// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtHiddMessagePut 的调用。
// 名称：FUN_0014be58
// 地址：0x14be58
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0014be58(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar2 = __stack_chk_guard;
  if (*(int *)(param_1 + 4) == 0) {
    if (*(int *)(param_1 + 8) != 0) {
      puVar3 = (undefined2 *)CsrPmemAlloc(2);
      uVar1 = *(undefined2 *)(param_1 + 0xe);
      *puVar3 = 8;
      CsrBtHiddMessagePut(uVar1,puVar3);
      *(undefined1 *)(param_1 + 0x7e) = 1;
    }
  }
  else {
    puVar3 = (undefined2 *)CsrPmemAlloc(2);
    uVar1 = *(undefined2 *)(param_1 + 0xe);
    *puVar3 = 8;
    CsrBtHiddMessagePut(uVar1,puVar3);
    *(undefined1 *)(param_1 + 0x7d) = 1;
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
