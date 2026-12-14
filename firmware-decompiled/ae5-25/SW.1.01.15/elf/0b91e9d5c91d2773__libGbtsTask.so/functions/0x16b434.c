// 功能：实现 CsrBtAvrcpSecurityOutCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvrcpMessagePut，根据条件分支处理。
// 名称：CsrBtAvrcpSecurityOutCfmSend
// 地址：0x16b434
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpSecurityOutCfmSend(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_3;
  puVar3[1] = param_2;
  *puVar3 = 0x8008;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(param_1,puVar3);
  return;
}
