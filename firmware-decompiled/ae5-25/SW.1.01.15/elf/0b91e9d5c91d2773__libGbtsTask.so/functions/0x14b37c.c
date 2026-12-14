// 功能：实现 CsrBtHiddReactivateIndSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtHiddMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddReactivateIndSend
// 地址：0x14b37c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddReactivateIndSend(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(2);
  iVar2 = __stack_chk_guard;
  *puVar3 = 9;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtHiddMessagePut(*(undefined2 *)(param_1 + 0xe),puVar3);
  return;
}
