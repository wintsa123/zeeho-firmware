// 功能：读取 autoconnect。
// 名称：read_autoconnect
// 地址：0xed48c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void read_autoconnect(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = config_read_int("autoconnect",0xffffffff);
  if ((iVar2 + 1U & 0xfffffeff) == 0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,"goc_config_autoConnEnable:%d",
                          *(undefined4 *)(profile_config_logcal_setting + 0xc));
    }
    if (*(int *)(profile_config_logcal_setting + 0xc) == 0) {
      *param_1 = 0;
    }
    else {
      *param_1 = 1;
    }
  }
  else {
    *param_1 = iVar2;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(1);
  }
  return;
}
