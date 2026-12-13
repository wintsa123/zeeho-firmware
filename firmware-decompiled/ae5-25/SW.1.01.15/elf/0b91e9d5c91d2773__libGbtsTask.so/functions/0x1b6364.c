// 功能：功能未能确认；可见对 CsrBtBdAddrEq 的调用。
// 名称：CsrBtCmSdcDecAclRefCountTo
// 地址：0x1b6364
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSdcDecAclRefCountTo(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 local_28;
  undefined4 uStack_24;
  int local_1c;

  local_1c = __stack_chk_guard;
  local_28 = param_2;
  uStack_24 = param_3;
  for (iVar2 = *(int *)(param_1 + 0x154); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x28)) {
    iVar1 = CsrBtBdAddrEq(iVar2 + 4,&local_28);
    if (iVar1 != 0) {
      *(undefined1 *)(iVar2 + 0x23) = 0;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
