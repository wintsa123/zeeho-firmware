// 功能：功能未能确认；可见对 __android_log_print、strcpy 的调用。
// 名称：FUN_00027d18
// 地址：0x27d18
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00027d18(undefined4 param_1)

{
  undefined4 __src;
  int iVar1;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  get_log_level();
  FUN_000233b0();
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","send_bt_stat:%d",param_1);
  }
  bt_state = param_1;
  FUN_00027bc0();
  __src = indicates._4_4_;
  if ((indicates._4_4_ != 0) && (*(char *)indicates._4_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_000232d0(acStack_820,"bt_state",bt_state);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
