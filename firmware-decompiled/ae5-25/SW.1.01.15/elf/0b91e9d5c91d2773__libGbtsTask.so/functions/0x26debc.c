// 功能：功能未能确认；可见对 SIG_SignalCreate 的调用。
// 名称：SIG_SignalCreateConnectRsp
// 地址：0x26debc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateConnectRsp
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined1 param_5)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  SIG_SignalCreate(param_1,8,3,param_5,4,param_1,param_2,param_3,param_4);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
