// 功能：处理 GapSetSecurityModeCfm。
// 名称：handleGapSetSecurityModeCfm
// 地址：0x1353dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handleGapSetSecurityModeCfm(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"gocgap","%s result:%d","handleGapSetSecurityModeCfm",param_2);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
