// 功能：功能未能确认；可见对 addr_to_str、strcpy 的调用。
// 名称：FUN_0002be28
// 地址：0x2be28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0002be28(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 __src;
  undefined1 auStack_844 [20];
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  addr_to_str(auStack_844,param_1);
  __src = indicates._312_4_;
  if ((indicates._312_4_ != 0) && (*(char *)indicates._312_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_00023c6c(param_1);
    FUN_00023adc(acStack_830,&DAT_0008b2c4,auStack_844);
    FUN_000232d0(acStack_830,"local_role",param_2);
    FUN_000232d0(acStack_830,"remote_role",param_3);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
