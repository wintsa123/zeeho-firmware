// 功能：发送 cgmi。
// 名称：send_cgmi
// 地址：0x27480
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_cgmi(undefined4 param_1,undefined4 param_2)

{
  undefined4 __src;
  int iVar1;
  undefined4 local_83c;
  undefined4 local_838;
  undefined4 local_834;
  undefined4 local_830;
  undefined4 local_82c;
  char acStack_828 [2052];
  int local_24;

  local_838 = 0;
  local_834 = 0;
  local_24 = __stack_chk_guard;
  local_830 = 0;
  local_82c = 0;
  local_83c = 0;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","send cgmi:%s",param_2);
  }
  addr_to_str(&local_83c,param_1);
  __src = indicates._44_4_;
  if ((indicates._44_4_ != 0) && (*(char *)indicates._44_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_828,&DAT_0008b2c4,&local_83c);
    FUN_00023adc(acStack_828,"deviceinfo",param_2);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
