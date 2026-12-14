// 功能：实现 CsrBtGattScanRspStatusIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtGattScanRspStatusIndSend
// 地址：0x2e2070
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGattScanRspStatusIndSend(uint param_1,undefined1 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
  iVar2 = __stack_chk_guard;
  *(undefined1 *)(puVar3 + 4) = param_2;
  *(uint *)(puVar3 + 2) = param_1;
  *puVar3 = 0x803a;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(param_1 & 0xffff,0x131,puVar3);
  return;
}
