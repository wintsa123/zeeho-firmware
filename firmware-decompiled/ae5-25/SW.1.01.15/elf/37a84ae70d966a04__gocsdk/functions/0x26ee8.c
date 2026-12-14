// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、snprintf、FUN_000232d0、FUN_00023adc，使用字符串 "%02x"，根据条件分支处理。
// 名称：FUN_00026ee8
// 地址：0x26ee8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026ee8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 char param_5,undefined1 param_6)

{
  undefined4 __src;
  char local_83c [12];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._344_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._344_4_ != 0) && (*(char *)indicates._344_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    local_83c[4] = '\0';
    local_83c[5] = '\0';
    local_83c[6] = '\0';
    local_83c[7] = '\0';
    local_83c[8] = 0;
    local_83c[0] = '\0';
    local_83c[1] = '\0';
    local_83c[2] = '\0';
    local_83c[3] = '\0';
    snprintf(local_83c,9,"%02x",(int)param_5);
    FUN_000232d0(acStack_830,"gattid",param_1);
    FUN_000232d0(acStack_830,"cmd",param_2);
    FUN_000232d0(acStack_830,"enable",param_3);
    FUN_00023adc(acStack_830,"txpower",local_83c);
    FUN_000232d0(acStack_830,"status",param_6);
    FUN_000232d0(acStack_830,"regid",param_4);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
