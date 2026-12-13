// 功能：功能未能确认；可见对 CsrBtCmDmAclReturnNextMarkedForMss、CsrBtCmReadRemoteNameSetup 的调用。
// 名称：CsrBtCmDmAclProcessNextMarkedForMss
// 地址：0x1a53c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmDmAclProcessNextMarkedForMss(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  local_14 = __stack_chk_guard;
  iVar1 = CsrBtCmDmAclReturnNextMarkedForMss(param_1,&local_18);
  if (iVar1 == 0xff) {
    CsrBtCmReadRemoteNameSetup(param_1);
  }
  else {
    *(undefined1 *)(param_1 + 0x18c) = 9;
    *(undefined1 *)(param_1 + 0x32) = 1;
    uVar2 = *(undefined4 *)(local_18 + 0x34);
    *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(local_18 + 0x30);
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    dm_hci_switch_role((undefined4 *)(local_18 + 0x30),0);
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
