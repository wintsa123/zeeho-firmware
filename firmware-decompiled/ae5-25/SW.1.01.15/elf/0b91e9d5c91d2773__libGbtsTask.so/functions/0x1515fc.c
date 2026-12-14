// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 CsrBtPacDisconnectIndSend、CsrBtPacResetLocalAppHeaderPar、__stack_chk_fail、CsrPmemFree，根据条件分支处理。
// 名称：FUN_001515fc
// 地址：0x1515fc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_001515fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CsrBtPacDisconnectIndSend();
  CsrBtPacResetLocalAppHeaderPar(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrPmemFree(param_4);
  return;
}
