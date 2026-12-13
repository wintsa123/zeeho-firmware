// 功能：发送 ancs_uninit。
// 名称：send_ancs_uninit
// 地址：0x2c3a0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_ancs_uninit(int param_1)

{
  undefined4 __src;
  char acStack_884 [100];
  char acStack_820 [2052];
  int local_1c;

  __src = indicates._364_4_;
  local_1c = __stack_chk_guard;
  if ((indicates._364_4_ != 0) && (*(char *)indicates._364_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    memset(acStack_884,0,100);
    snprintf(acStack_884,100,"%d",param_1);
    FUN_00023adc(acStack_820,"param",acStack_884);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
