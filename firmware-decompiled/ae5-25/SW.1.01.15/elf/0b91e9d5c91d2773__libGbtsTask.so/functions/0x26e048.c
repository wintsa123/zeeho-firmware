// 功能：功能未能确认；可见对 SIG_SignalCreate 的调用。
// 名称：SIG_SignalCreateEchoReq
// 地址：0x26e048
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateEchoReq(undefined2 param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = SIG_SignalCreate(param_4,param_3,8,0,0);
  *(undefined2 *)(iVar2 + 0x12) = param_1;
  if (param_3 != 0 && param_2 != 0) {
    FUN_0026dd68(*(undefined4 *)(iVar2 + 8),param_3,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
