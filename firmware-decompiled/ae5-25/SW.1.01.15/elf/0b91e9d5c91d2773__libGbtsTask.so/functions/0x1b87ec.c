// 功能：功能未能确认；可见对 dm_ble_update_connection_update_req、CsrBtCmCallbackSendSimpleBlock 的调用。
// 名称：CsrBtCmLeConnparamUpdateReqHandler
// 地址：0x1b87ec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeConnparamUpdateReqHandler(int *param_1)

{
  int iVar1;
  undefined4 local_20;
  int local_1c;

  iVar1 = *param_1;
  local_1c = __stack_chk_guard;
  if ((int)((uint)*(byte *)(param_1 + 0x44) << 0x19) < 0) {
    dm_ble_update_connection_update_req
              (iVar1 + 4,*(undefined2 *)(iVar1 + 0x10),*(undefined2 *)(iVar1 + 0x12),
               *(undefined2 *)(iVar1 + 0x14),*(undefined2 *)(iVar1 + 0x16),
               *(undefined2 *)(iVar1 + 0x18),*(undefined2 *)(iVar1 + 0x1a),&local_20);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x351,iVar1,local_20,&DAT_001b78e5);
    *param_1 = 0;
  }
  else {
    FUN_001b787c(*(undefined2 *)(iVar1 + 2),iVar1 + 4,9,0xc);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
