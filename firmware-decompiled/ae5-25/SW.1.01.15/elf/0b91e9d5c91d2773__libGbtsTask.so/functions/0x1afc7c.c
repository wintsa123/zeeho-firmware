// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmCancelBnepConnectReq_struct
// 地址：0x1afc7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined2 * CsrBtCmCancelBnepConnectReq_struct(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 *puVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(8);
  bVar3 = iVar1 != __stack_chk_guard;
  *puVar2 = 0x221;
  *(undefined4 *)(puVar2 + 1) = param_1;
  puVar2[3] = param_2;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return puVar2;
}
