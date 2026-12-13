// 功能：启动 AvrcpDisconnect。
// 名称：startAvrcpDisconnect
// 地址：0x10ac50
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startAvrcpDisconnect(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_002fd634,"Disconnecting AVRCP - please wait...\n");
  }
  puVar3 = (undefined2 *)CsrPmemAlloc(4);
  *puVar3 = 5;
  *(undefined1 *)(puVar3 + 1) =
       *(undefined1 *)((uint)*(byte *)(param_1 + 0xc) * 0xac + param_1 + 0x18);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar3);
  return;
}
