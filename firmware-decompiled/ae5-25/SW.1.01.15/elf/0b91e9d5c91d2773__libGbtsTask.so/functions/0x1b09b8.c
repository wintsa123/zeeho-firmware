// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmLeGetControllerInfoReq_struct
// 地址：0x1b09b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeGetControllerInfoReq_struct(undefined2 param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 2) = param_2;
  puVar3[1] = param_1;
  *puVar3 = 0x241;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
