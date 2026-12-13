// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：pbap_is_connected
// 地址：0x13897c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void pbap_is_connected(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (pbapAppInstData != 0 && param_1 != 0) {
    if ((*(int *)(pbapAppInstData + 8) == 0) &&
       ((*(uint *)(pbapAppInstData + 0xc) & 0xffff00ff) == 0)) {
      bVar3 = false;
      goto LAB_001389b4;
    }
    if (1 < *(byte *)(pbapAppInstData + 0x18)) {
      iVar2 = CsrBtBdAddrEq(param_1,pbapAppInstData + 8);
      bVar3 = iVar2 != 0;
      goto LAB_001389b4;
    }
  }
  bVar3 = false;
LAB_001389b4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar3);
  }
  return;
}
