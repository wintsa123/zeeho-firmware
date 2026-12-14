// 功能：实现 CsrBtCmPrivateSwitchRoleReqSend：设置、写入或发送数据；调用 CsrPmemAlloc、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmPrivateSwitchRoleReqSend
// 地址：0x1a49dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmPrivateSwitchRoleReqSend(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
  *puVar2 = 0x11f;
  *(undefined4 *)(puVar2 + 2) = param_1;
  *(undefined4 *)(puVar2 + 4) = param_2;
  *(undefined1 *)(puVar2 + 1) = param_3;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_CM_IFACEQUEUE,0x104,puVar2);
  return;
}
