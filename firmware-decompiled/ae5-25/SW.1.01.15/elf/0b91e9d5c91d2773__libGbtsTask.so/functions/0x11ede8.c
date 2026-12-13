// 功能：处理 A2dpConnectInd。
// 名称：handleA2dpConnectInd
// 地址：0x11ede8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpConnectInd(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar2 = __stack_chk_guard;
  iVar4 = param_1 + 4;
  if ((DAT_0047d284 != '\0') && (iVar3 = CsrBtBdAddrEq(iVar4,&DAT_0047d288), iVar3 != 0)) {
    DAT_0047d284 = '\0';
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
    if (iVar4 == 0) {
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      builtin_strncpy((char *)(iVar3 + 0x8c),"null",4);
      *(undefined1 *)(iVar3 + 0x90) = 0;
    }
    else {
      uVar1 = *(ushort *)(param_1 + 10);
      iVar3 = __tls_get_addr(&PTR_0046c7b8);
      snprintf((char *)(iVar3 + 0x8c),0x14,"%04X%02X%06X",(uint)uVar1,(uint)*(byte *)(param_1 + 8),
               *(uint *)(param_1 + 4));
    }
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,"%s addr:%s","handleA2dpConnectInd",iVar3 + 0x8c);
  }
  if (DAT_0047d290 != 0) {
    CsrSchedTimerCancel(DAT_0047d290,0);
    DAT_0047d290 = 0;
  }
  avrcp_check_a2dp_cancel(iVar4);
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  ap_send_a2dp_connected(iVar4,1);
  return;
}
