// 功能：实现 CsrBtHoghRemoveDeviceReqSend：清理、释放相关资源或注销对象；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHoghRemoveDeviceReqSend
// 地址：0x2e75ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghRemoveDeviceReqSend(undefined1 param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *(undefined1 *)(puVar3 + 1) = param_1;
  iVar2 = __stack_chk_guard;
  *puVar3 = 9;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_HOGH_IFACEQUEUE,0x139,puVar3);
  return;
}
