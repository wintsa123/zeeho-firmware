// 功能：功能未能确认；可见对 returnAclConnectionElement、CsrBtBdAddrEq 的调用。
// 名称：CsrBtCmSmCancelConnectReqHandler
// 地址：0x1a1370
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmSmCancelConnectReqHandler(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int local_20;
  int local_1c;

  puVar2 = (undefined4 *)(*param_1 + 4);
  local_1c = __stack_chk_guard;
  returnAclConnectionElement(param_1,*puVar2,*(undefined4 *)(*param_1 + 8),&local_20);
  if (((local_20 == 0) && (param_1[3] != 0x2c)) &&
     (iVar1 = CsrBtBdAddrEq(param_1 + 0x2c,puVar2), iVar1 != 0)) {
    if (param_1[3] == 0x2d) {
      dm_hci_create_connection_cancel(puVar2,0);
    }
    else {
      *(undefined1 *)((int)param_1 + 0x12) = 1;
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
