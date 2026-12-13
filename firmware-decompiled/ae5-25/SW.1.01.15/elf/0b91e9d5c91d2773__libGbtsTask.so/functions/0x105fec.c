// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：bslDataCfmHandler
// 地址：0x105fec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00106010) */

void bslDataCfmHandler(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = __stack_chk_guard;
  iVar2 = ap_is_log_enable(*(undefined4 *)(param_1 + 0x14));
  if ((iVar2 == 0) || (iVar2 = get_log_level(), iVar2 < 2)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(4,&DAT_002fd634,"%s","handleBslDataCfm");
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
