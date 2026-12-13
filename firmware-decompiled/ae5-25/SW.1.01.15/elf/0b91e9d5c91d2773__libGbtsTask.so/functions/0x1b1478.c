// 功能：功能未能确认；可见对 __android_log_print、RfcClientConnectReqSend 的调用。
// 名称：CsrBtCmRfcStartInitiateConnection
// 地址：0x1b1478
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmRfcStartInitiateConnection(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,&DAT_00318210);
  }
  RfcClientConnectReqSend
            (CSR_BT_CM_IFACEQUEUE,param_2 + 0x10,*(undefined1 *)(param_2 + 0xd),0,
             *(undefined2 *)(param_2 + 0xe6),*(undefined1 *)(param_2 + 0xc),
             *(undefined2 *)(param_2 + 0x18),0,0x19,0,0,0,0,*(undefined1 *)(param_2 + 0xf4),
             *(undefined1 *)(param_2 + 0xf6),*(undefined1 *)(param_2 + 0xf7));
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
