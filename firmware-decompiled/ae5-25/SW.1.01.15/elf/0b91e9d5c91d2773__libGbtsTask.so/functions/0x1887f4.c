// 功能：实现 CsrBtScDeregisterReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：CsrBtScDeregisterReqSend
// 地址：0x1887f4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScDeregisterReqSend(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_2;
  puVar3[1] = param_1;
  *puVar3 = 7;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_SC_IFACEQUEUE,0x102,puVar3);
  return;
}
