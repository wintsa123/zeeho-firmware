// 功能：功能未能确认；可见对 __android_log_print、CsrBtGattFreeUpstreamMessageContents 的调用。
// 名称：CsrBtGenericSrvAppHandleSdPrim
// 地址：0x2c22a8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGenericSrvAppHandleSdPrim(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = *(undefined2 **)(param_1 + 0x10);
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"####### default in SD prim handler 0x%04x,",*puVar3);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrBtGattFreeUpstreamMessageContents(0x11e,*(undefined4 *)(param_1 + 0x10));
  return;
}
