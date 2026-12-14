// 功能：实现 CsrBtPacSecurityOutCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtPacSecurityOutCfmSend
// 地址：0x152b94
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtPacSecurityOutCfmSend(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar3[1] = param_2;
  *puVar3 = 0x800d;
  puVar3[2] = 0x24;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(*(undefined2 *)(param_1 + 2),0x122,puVar3);
  return;
}
