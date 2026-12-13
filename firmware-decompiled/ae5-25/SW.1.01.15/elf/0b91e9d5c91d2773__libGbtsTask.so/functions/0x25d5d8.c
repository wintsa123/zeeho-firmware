// 功能：功能未能确认；可见对 CsrPmemAlloc、__android_log_print 的调用。
// 名称：Bcm_Send_HCI_enable_allscan
// 地址：0x25d5d8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void Bcm_Send_HCI_enable_allscan(void)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 uVar4;

  iVar1 = __stack_chk_guard;
  puVar2 = (undefined1 *)CsrPmemAlloc(4);
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    __android_log_print(4,&DAT_002fd634,"Bcm_Send_HCI_enable_allscan");
  }
  *puVar2 = 0x1a;
  puVar2[1] = 0xc;
  puVar2[3] = 3;
  puVar2[2] = 1;
  uVar4 = CsrHciCommandReq_struct(4,puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_HCI_IFACEQUEUE,0x600,uVar4);
  return;
}
