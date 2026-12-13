// 功能：功能未能确认；可见对 CID_DisconnectCleanup、L2CA_DisconnectInd 的调用。
// 名称：CID_FsmDisconnectIndInvalidCid
// 地址：0x2738cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectIndInvalidCid(undefined4 param_1)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_DisconnectCleanup();
  L2CA_DisconnectInd(param_1,0,0x80b);
  CID_StandardDestroy(param_1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
