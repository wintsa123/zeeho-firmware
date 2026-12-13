// 功能：功能未能确认；可见对 CsrCmnListSearch、__android_log_print 的调用。
// 名称：CsrBtCmL2caTimeoutIndHandler
// 地址：0x1acaa4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmL2caTimeoutIndHandler(int *param_1)

{
  int iVar1;
  int iVar2;
  uint local_20;
  int local_1c;

  iVar2 = *param_1;
  local_1c = __stack_chk_guard;
  local_20 = *(ushort *)(iVar2 + 4) | 0x10000;
  iVar1 = CsrCmnListSearch(param_1 + 0x17e,CsrBtCmL2caFindL2caConnElementFromBtConnId,&local_20);
  if ((iVar1 != 0) &&
     ((iVar1 = *(int *)(*(int *)(iVar1 + 0xc) + 4), iVar1 == 0xf || (iVar1 == 0x11)))) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"GocBtCmL2caTimeoutIndHandler");
    }
    L2CA_DisconnectReq(*(undefined2 *)(iVar2 + 4));
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
