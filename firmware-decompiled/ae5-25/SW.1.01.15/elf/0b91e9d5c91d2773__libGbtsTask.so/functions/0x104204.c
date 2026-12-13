// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：hidd_is_connected
// 地址：0x104204
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hidd_is_connected(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  if (((param_1 == 0) || (DAT_0047a838 == (char *)0x0)) ||
     (iVar3 = CsrBtBdAddrEq(param_1,DAT_0047a838 + 0x18), iVar3 == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = *DAT_0047a838 == '\x03';
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar2);
  }
  return;
}
