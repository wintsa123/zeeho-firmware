// 功能：启动 ConnectingAvrcp。
// 名称：startConnectingAvrcp
// 地址：0x10ab7c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void startConnectingAvrcp(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  iVar1 = __stack_chk_guard;
  if (*(char *)((uint)*(byte *)(param_1 + 0xc) * 0xac + param_1 + 0x19) == '\0') {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"Connecting AVRCP...\n");
    }
    puVar3 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar3 = 3;
    puVar5 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0xc) + 0x52) * 8);
    uVar4 = puVar5[1];
    *(undefined4 *)(puVar3 + 2) = *puVar5;
    *(undefined4 *)(puVar3 + 4) = uVar4;
    CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b,puVar3);
    *(undefined1 *)((uint)*(byte *)(param_1 + 0xc) * 0xac + param_1 + 0x19) = 1;
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 0 < iVar2)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"ERROR: AVRCP connection could not be established\n");
        return;
      }
      goto LAB_0010ac30;
    }
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_0010ac30:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
