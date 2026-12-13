// 功能：功能未能确认；可见对 CID_StandardDestroy 的调用。
// 名称：CID_FsmDisconnectCfmInternal
// 地址：0x27365c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmDisconnectCfmInternal(void)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  CID_StandardDestroy();
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0xffff);
  }
  return;
}
