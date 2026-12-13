// 功能：功能未能确认；可见对 __android_log_print、CsrPmemAlloc 的调用。
// 名称：FUN_0010bc60
// 地址：0x10bc60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_0010bc60(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;

  iVar3 = __stack_chk_guard;
  iVar4 = ap_is_log_enable();
  if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
    __android_log_print(6,&DAT_002fd634,"connect timeout");
  }
  DAT_0047b0b8 = 0;
  if ((avrcpInstData == 0) || (DAT_0047b0bc == '\0')) {
    if (iVar3 == __stack_chk_guard) {
      return;
    }
  }
  else {
    iVar4 = ap_is_log_enable();
    if ((iVar4 != 0) && (iVar4 = get_log_level(), 0 < iVar4)) {
      __android_log_print(6,&DAT_002fd634,"%s cancle connect pending","avrcp_connect_timeout_handle"
                         );
    }
    DAT_0047b0bc = '\0';
    puVar5 = (undefined2 *)CsrPmemAlloc(0xc);
    iVar4 = __stack_chk_guard;
    uVar2 = DAT_0047b0c4;
    uVar1 = DAT_0047b0c0;
    *puVar5 = 4;
    *(undefined4 *)(puVar5 + 2) = uVar1;
    *(undefined4 *)(puVar5 + 4) = uVar2;
    if (iVar3 == iVar4) {
      CsrSchedMessagePut(CSR_BT_AVRCP_IFACEQUEUE,0x11b);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
