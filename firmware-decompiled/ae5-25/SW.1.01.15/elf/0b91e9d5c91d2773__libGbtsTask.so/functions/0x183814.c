// 功能：功能未能确认；可见对 __android_log_print、CsrBtScDbRead 的调用。
// 名称：CsrBtScSetTrustLevelReqHandler
// 地址：0x183814
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetTrustLevelReqHandler(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_d8 [100];
  char local_74;
  int local_1c;

  iVar4 = *(int *)(param_1 + 0x20);
  local_1c = __stack_chk_guard;
  memset(auStack_d8,0,0xbc);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScSetTrustLevelReqHandler");
  }
  iVar1 = CsrBtScDbRead((undefined4 *)(iVar4 + 4),auStack_d8);
  if (iVar1 != 0) {
    if (local_74 != *(char *)(iVar4 + 0xc)) {
      local_74 = *(char *)(iVar4 + 0xc);
      CsrBtScDbWrite(auStack_d8,auStack_d8);
      puVar2 = (undefined2 *)CsrPmemAlloc(0x10);
      *puVar2 = 0x8009;
      uVar3 = *(undefined4 *)(iVar4 + 8);
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(iVar4 + 4);
      *(undefined4 *)(puVar2 + 4) = uVar3;
      *(undefined1 *)(puVar2 + 6) = *(undefined1 *)(iVar4 + 0xc);
      *(undefined1 *)((int)puVar2 + 0xd) = *(undefined1 *)(iVar4 + 0xd);
      CsrSchedMessagePut(CSR_BT_SD_IFACEQUEUE,0x102,puVar2);
    }
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
