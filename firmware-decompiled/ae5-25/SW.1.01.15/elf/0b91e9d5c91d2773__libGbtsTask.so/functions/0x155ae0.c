// 功能：功能未能确认；可见对 ObexUtilPutContinueRequestEx 的调用。
// 名称：CsrBtMapcPushMessageResHandler
// 地址：0x155ae0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcPushMessageResHandler(int param_1,int param_2)

{
  int iVar1;

  iVar1 = __stack_chk_guard;
  ObexUtilPutContinueRequestEx
            (*(undefined4 *)(param_1 + 0x28),*(undefined1 *)(param_2 + 2),param_2 + 4,
             *(undefined2 *)(param_2 + 8),1);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
