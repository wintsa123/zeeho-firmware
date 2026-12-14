// 功能：实现 CsrBtAvrcpDeactivateCfmSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrBtAvrcpMessagePut，根据条件分支处理。
// 名称：CsrBtAvrcpDeactivateCfmSend
// 地址：0x16aec0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpDeactivateCfmSend(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (undefined2 *)CsrPmemAlloc(6);
  iVar2 = __stack_chk_guard;
  puVar3[2] = param_3;
  puVar3[1] = param_2;
  *puVar3 = 0x8002;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtAvrcpMessagePut(param_1,puVar3);
  return;
}
