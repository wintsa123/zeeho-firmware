// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtAvrcpUtilGetFlow
// 地址：0x16d550
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpUtilGetFlow(undefined2 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined1 *)CsrPmemAlloc(10);
  *puVar3 = 3;
  puVar3[1] = 1;
  puVar3[2] = 0;
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(puVar3 + 8) = param_1;
  *(undefined2 *)(puVar3 + 4) = 300;
  *(undefined2 *)(puVar3 + 6) = 300;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
