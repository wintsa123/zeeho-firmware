// 功能：实现 profile_CsrHciCommandReqSend：设置、写入或发送数据；调用 CsrHciCommandReq_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：profile_CsrHciCommandReqSend
// 地址：0x2b7e14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_CsrHciCommandReqSend(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrHciCommandReq_struct();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar2);
  return;
}
