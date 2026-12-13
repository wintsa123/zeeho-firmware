// 功能：功能未能确认；可见对 __android_log_print 的调用。
// 名称：scAppSetProximityPairing
// 地址：0x13f7f0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void scAppSetProximityPairing(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  *(char *)(param_1 + 0x72) = (char)param_2;
  iVar1 = __stack_chk_guard;
  if (((param_2 == 0) || (iVar2 = ap_is_log_enable(), iVar2 == 0)) ||
     (iVar2 = get_log_level(), iVar2 < 1)) {
    if (iVar1 == __stack_chk_guard) {
      return;
    }
  }
  else if (iVar1 == __stack_chk_guard) {
    __android_log_print(6,&DAT_002fd634,
                        "NOTE: SC is auto accepting incoming pairing requests due to proximity pairing\n"
                       );
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
