// 功能：功能未能确认；可见对 SIG_SignalCreate 的调用。
// 名称：SIG_SignalCreateGetInfoReq
// 地址：0x26e0a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void SIG_SignalCreateGetInfoReq(undefined2 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = SIG_SignalCreate(param_3,2,10,0,1,param_2);
  iVar2 = __stack_chk_guard;
  *(undefined2 *)(iVar3 + 0x12) = param_1;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
