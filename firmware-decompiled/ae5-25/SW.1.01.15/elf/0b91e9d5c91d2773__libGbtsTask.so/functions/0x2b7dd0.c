// 功能：实现 profile_CsrTmBluecoreResetIndSend：清理、释放相关资源或注销对象；调用 CsrTmBluecoreResetInd_struct、__stack_chk_fail、CsrSchedMessagePut，根据条件分支处理。
// 名称：profile_CsrTmBluecoreResetIndSend
// 地址：0x2b7dd0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void profile_CsrTmBluecoreResetIndSend(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = CsrTmBluecoreResetInd_struct();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_TM_BLUECORE_IFACEQUEUE,0x604,uVar2);
  return;
}
