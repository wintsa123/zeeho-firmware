// 功能：功能未能确认；可见对 CsrPmemAlloc、CsrBtMemCpyUnpack 的调用。
// 名称：sm_l2cap_send_key
// 地址：0x26a7cc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void sm_l2cap_send_key(int param_1,uint param_2,undefined4 param_3)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;

  iVar2 = __stack_chk_guard;
  bVar1 = sm_pdu_length[param_2];
  puVar3 = (undefined1 *)CsrPmemAlloc(bVar1);
  *puVar3 = (char)param_2;
  CsrBtMemCpyUnpack(puVar3 + 1,param_3,bVar1 >> 1);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  L2CA_DataWriteReqEx(*(undefined2 *)(param_1 + 4),bVar1,puVar3,param_2 & 0xffff);
  return;
}
