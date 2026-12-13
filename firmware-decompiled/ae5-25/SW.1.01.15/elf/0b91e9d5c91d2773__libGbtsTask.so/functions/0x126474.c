// 功能：功能未能确认；可见对 __android_log_print、ap_send_hf_disconnected 的调用。
// 名称：hfp_update_disconnectind_except
// 地址：0x126474
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void hfp_update_disconnectind_except(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  iVar3 = hfAppInstData;
  if (hfAppInstData == 0) {
    iVar3 = ap_is_log_enable();
    if ((iVar3 != 0) && (iVar3 = get_log_level(), 0 < iVar3)) {
      if (iVar1 == __stack_chk_guard) {
        __android_log_print(6,&DAT_002fd634,"hf stack not start");
        return;
      }
      goto LAB_00126508;
    }
  }
  else {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"%s","hfp_update_disconnectind_except");
    }
    iVar2 = iVar3 + 8;
    do {
      if (*(char *)(iVar2 + -3) == '\x01') {
        ap_send_hf_disconnected(iVar2);
      }
      iVar2 = iVar2 + 0x3b0;
    } while (iVar2 != iVar3 + 0xb18);
  }
  if (iVar1 == __stack_chk_guard) {
    return;
  }
LAB_00126508:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
