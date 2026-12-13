// 功能：发送 ancs_disconnected。
// 名称：send_ancs_disconnected
// 地址：0x2c254
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_ancs_disconnected(undefined4 param_1)

{
  undefined4 __src;
  char local_894 [16];
  char acStack_884 [100];
  char acStack_820 [2052];
  int local_1c;

  __src = indicates._356_4_;
  local_1c = __stack_chk_guard;
  if ((indicates._356_4_ != 0) && (*(char *)indicates._356_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    memset(acStack_884,0,100);
    local_894[4] = '\0';
    local_894[5] = '\0';
    local_894[6] = '\0';
    local_894[7] = '\0';
    local_894[8] = '\0';
    local_894[9] = '\0';
    local_894[10] = '\0';
    local_894[0xb] = '\0';
    local_894[0xc] = 0;
    local_894[0] = '\0';
    local_894[1] = '\0';
    local_894[2] = '\0';
    local_894[3] = '\0';
    addr_to_str(local_894,param_1);
    snprintf(acStack_884,100,"%s",local_894);
    FUN_00023adc(acStack_820,"param",acStack_884);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
