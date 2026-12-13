// 功能：功能未能确认；可见分配内存的操作。
// 名称：CsrBtCmBnepCancelConnectAcceptReq_struct
// 地址：0x1afdd8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmBnepCancelConnectAcceptReq_struct(void)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 0x111;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
