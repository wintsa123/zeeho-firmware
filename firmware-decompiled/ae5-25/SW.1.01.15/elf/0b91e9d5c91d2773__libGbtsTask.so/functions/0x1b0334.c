// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmRegisterHandlerReq_struct
// 地址：0x1b0334
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRegisterHandlerReq_struct(undefined1 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  *(undefined4 *)(puVar3 + 4) = param_3;
  *puVar3 = 0x22d;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
