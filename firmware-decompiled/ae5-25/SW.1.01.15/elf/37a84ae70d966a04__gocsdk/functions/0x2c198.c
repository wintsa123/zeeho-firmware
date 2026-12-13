// 功能：发送 ancs_connected。
// 名称：send_ancs_connected
// 地址：0x2c198
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_ancs_connected(undefined4 param_1,undefined4 param_2)

{
  undefined4 __src;
  undefined4 local_89c;
  undefined4 local_898;
  undefined4 local_894;
  undefined1 local_890;
  char acStack_88c [100];
  char acStack_828 [2052];
  int local_24;

  __src = indicates._352_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._352_4_ != 0) && (*(char *)indicates._352_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    memset(acStack_88c,0,100);
    local_898 = 0;
    local_894 = 0;
    local_890 = 0;
    local_89c = 0;
    addr_to_str(&local_89c,param_1);
    snprintf(acStack_88c,100,"%s%s",&local_89c,param_2);
    FUN_00023adc(acStack_828,"param",acStack_88c);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
