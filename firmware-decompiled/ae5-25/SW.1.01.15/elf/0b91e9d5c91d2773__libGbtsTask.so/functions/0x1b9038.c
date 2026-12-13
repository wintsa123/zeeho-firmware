// 功能：功能未能确认；可见对 dm_hci_ulp_read_white_list_size_req、CsrBtCmCallbackSendSimpleBlock 的调用。
// 名称：CsrBtCmLeGetControllerInfoReqHandler
// 地址：0x1b9038
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmLeGetControllerInfoReqHandler(int *param_1)

{
  byte bVar1;
  undefined4 local_20;
  int local_1c;

  bVar1 = *(byte *)(param_1 + 0x44) & 0x40;
  local_1c = __stack_chk_guard;
  if ((*(byte *)(param_1 + 0x44) & 0x40) == 0) {
    FUN_001b7b04(*(undefined2 *)(*param_1 + 2),bVar1,bVar1,bVar1,9,0xc);
  }
  else {
    dm_hci_ulp_read_white_list_size_req(&local_20);
    CsrBtCmCallbackSendSimpleBlock(param_1,DM_IFACEQUEUE,4,0x220f,*param_1,local_20,&DAT_001b7fe1);
    *param_1 = 0;
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
