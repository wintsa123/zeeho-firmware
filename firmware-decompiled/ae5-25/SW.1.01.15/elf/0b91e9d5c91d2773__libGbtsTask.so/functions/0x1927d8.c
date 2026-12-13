// 功能：功能未能确认；可见对 CsrMessageQueuePush 的调用。
// 名称：CsrBtSdUtilSaveMessage
// 地址：0x1927d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtSdUtilSaveMessage(undefined4 *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  CsrMessageQueuePush(param_1 + 3,0x11e,*param_1);
  iVar2 = __stack_chk_guard;
  *param_1 = 0;
  if (iVar1 != iVar2) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
