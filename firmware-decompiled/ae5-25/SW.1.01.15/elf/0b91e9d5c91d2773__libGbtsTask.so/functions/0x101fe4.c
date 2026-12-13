// 功能：功能未能确认；可见对 __android_log_print、close 的调用。
// 名称：FUN_00101fe4
// 地址：0x101fe4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00101fe4(void)

{
  int iVar1;
  undefined4 local_1130 [1095];
  int local_14;

  local_14 = __stack_chk_guard;
  if (DAT_0046d2b4 < 0) {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
      __android_log_print(6,&DAT_002fd634,"%s uhid_fd=%d","uhid_deinit",DAT_0046d2b4);
    }
  }
  else {
    iVar1 = ap_is_log_enable();
    if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
      __android_log_print(4,&DAT_002fd634,"%s fd=%d","uhid_deinit",DAT_0046d2b4);
    }
    memset(local_1130,0,0x111c);
    local_1130[0] = 1;
    FUN_00101cf8(DAT_0046d2b4,local_1130);
    close(DAT_0046d2b4);
    DAT_0046d2b4 = -1;
  }
  if (local_14 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
