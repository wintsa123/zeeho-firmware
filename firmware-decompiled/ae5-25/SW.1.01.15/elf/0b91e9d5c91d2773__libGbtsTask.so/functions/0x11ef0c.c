// 功能：处理 A2dpConnectCfm。
// 名称：handleA2dpConnectCfm
// 地址：0x11ef0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleA2dpConnectCfm(int param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;

  iVar2 = __stack_chk_guard;
  puVar5 = (undefined4 *)(param_1 + 4);
  if ((DAT_0047d284 != '\0') && (iVar3 = CsrBtBdAddrEq(puVar5,&DAT_0047d288), iVar3 != 0)) {
    DAT_0047d284 = '\0';
  }
  if (DAT_0047d290 != 0) {
    CsrSchedTimerCancel(DAT_0047d290,0);
    DAT_0047d290 = 0;
  }
  iVar3 = ap_is_log_enable();
  if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 2)) {
    iVar3 = *(int *)(param_1 + 0xc);
  }
  else {
    if (puVar5 == (undefined4 *)0x0) {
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
    uVar4 = (uint)*(ushort *)(param_1 + 0xc);
    iVar3 = __tls_get_addr(&PTR_0046c7b8);
    __android_log_print(4,&DAT_002fd634,0x2ffc8c,"handleA2dpConnectCfm",iVar3 + 0x8c,uVar4);
    iVar3 = *(int *)(param_1 + 0xc);
  }
  if (iVar3 == 0x148000) {
    avrcp_check_a2dp_cancel(puVar5);
    iVar3 = a2dp_get_stream_support();
    if (iVar3 != 0) {
      a2dp_start_stream(puVar5);
    }
    ap_send_a2dp_connected(puVar5,0);
    DAT_0047d2a4 = '\0';
  }
  else if ((iVar3 == 0x148009) && (DAT_0047d2a4 == '\0')) {
    DAT_0047d294 = *puVar5;
    DAT_0047d298 = *(undefined4 *)(param_1 + 8);
    CsrSchedTimerSet(&DAT_000f4240,&LAB_0011ddb8_1,0);
    DAT_0047d2a4 = DAT_0047d2a4 + '\x01';
  }
  else {
    iVar3 = a2dp_get_connection(puVar5);
    if (iVar3 == 0xff) {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,"a2dp connect failed");
      }
      ap_send_a2dp_disconnected(puVar5);
    }
    else {
      iVar3 = ap_is_log_enable();
      if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
        __android_log_print(6,&DAT_002fd634,
                            "a2dp connect failed,while another connection exits, duplicate connect ignore"
                           );
      }
    }
    DAT_0047d2a4 = '\0';
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
