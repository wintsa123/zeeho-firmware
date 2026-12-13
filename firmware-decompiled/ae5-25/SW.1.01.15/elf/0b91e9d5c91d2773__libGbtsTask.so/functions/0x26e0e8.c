// 功能：功能未能确认；可见对 SIG_SignalCreate 的调用。
// 名称：SIG_SignalCreateEchoRsp
// 地址：0x26e0e8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateEchoRsp(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = SIG_SignalCreate(0,param_3,9,param_1,0);
  if (param_3 != 0 && param_2 != 0) {
    FUN_0026dd68(*(undefined4 *)(iVar2 + 8),param_3,param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
