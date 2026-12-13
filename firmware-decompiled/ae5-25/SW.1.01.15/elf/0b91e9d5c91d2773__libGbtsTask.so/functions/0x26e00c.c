// 功能：功能未能确认；可见对 SIG_SignalCreate 的调用。
// 名称：SIG_SignalCreateDisconnectRsp
// 地址：0x26e00c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateDisconnectRsp(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  SIG_SignalCreate(param_1,4,7,param_3,2,param_1,param_2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
