// 功能：功能未能确认；可见对 __android_log_print、snprintf 的调用。
// 名称：gap_set_passkey
// 地址：0x133d80
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void gap_set_passkey(char *param_1)

{
  int iVar1;
  int iVar2;
  size_t sVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap",0x2ffb38,"gap_set_passkey",param_1);
  }
  snprintf(defGlobalPin,0x10,"%s",param_1);
  sVar3 = strlen(defGlobalPin);
  defGlobalPinLen = (undefined1)sVar3;
  strncpy((char *)(profile_config_logcal_setting + 0x148),defGlobalPin,0x13);
  write_passkey(defGlobalPin);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
