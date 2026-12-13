// 功能：功能未能确认；可见对 CsrCmnListSearchOffsetUint8、CsrCmnListIterateAllowRemove 的调用。
// 名称：CsrBtMapcServiceCleanupHandler
// 地址：0x156338
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMapcServiceCleanupHandler(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrCmnListSearchOffsetUint8(param_1 + 0x5c,0x28,*(undefined1 *)(param_2 + 2));
  if (iVar2 != 0) {
    CsrCmnListIterateAllowRemove(iVar2 + 0x10,&DAT_00153f9d,0);
    ObexUtilDeinit(iVar2 + 0x2c);
    CsrCmnListElementRemove(param_1 + 0x5c,iVar2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
