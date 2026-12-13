// 功能：功能未能确认；可见对 __android_log_print、CsrBtScDbRead 的调用。
// 名称：CsrBtScUpdateDeviceReqHandler
// 地址：0x18a5f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScUpdateDeviceReqHandler(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined1 auStack_c6 [54];
  int local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined1 local_7c;
  undefined1 local_7a;
  int local_24;

  iVar2 = *(int *)(param_1 + 0x20);
  local_24 = __stack_chk_guard;
  memset(&local_e0,0,0xbc);
  iVar1 = ap_is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,&DAT_002fd634,"GocBtScUpdateDeviceReqHandler");
  }
  iVar1 = CsrBtScDbRead((undefined4 *)(iVar2 + 4),&local_e0);
  if (iVar1 != 0) {
    CsrUtf8StrNCpy(auStack_c6,*(undefined4 *)(iVar2 + 0x10),0x33);
    CsrUtf8StrTruncate(auStack_c6,0x32);
    if (*(int *)(iVar2 + 0x14) != 0) {
      local_90 = *(int *)(iVar2 + 0x14);
    }
    local_80 = *(undefined4 *)(iVar2 + 0x24);
    local_84 = *(undefined4 *)(iVar2 + 0x20);
    local_88 = *(undefined4 *)(iVar2 + 0x1c);
    local_8c = *(undefined4 *)(iVar2 + 0x18);
    local_e0 = *(undefined4 *)(iVar2 + 4);
    uStack_dc = *(undefined4 *)(iVar2 + 8);
    local_7c = *(undefined1 *)(iVar2 + 0x28);
    local_7a = *(undefined1 *)(iVar2 + 0xc);
    CsrBtScDbWrite(&local_e0,&local_e0);
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"update device uuid");
    }
    if (*(char *)(profile_config_logcal_setting + 0x1ac) == '\0') {
      read_pair_list(ap_send_pair_list);
      ap_send_pair_list_over();
    }
  }
  CsrBtScFreeDownstreamMessageContents(0x102,iVar2);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
