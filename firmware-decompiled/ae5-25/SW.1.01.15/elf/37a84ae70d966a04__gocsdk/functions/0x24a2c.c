// 功能：发送 voice_r_state。
// 名称：send_voice_r_state
// 地址：0x24a2c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_voice_r_state(undefined4 param_1,undefined4 param_2)

{
  undefined4 __src;
  char acStack_828 [2052];
  int local_24;

  __src = indicates._76_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._76_4_ != 0) && (*(char *)indicates._76_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_000232d0(acStack_828,"state",param_2);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
