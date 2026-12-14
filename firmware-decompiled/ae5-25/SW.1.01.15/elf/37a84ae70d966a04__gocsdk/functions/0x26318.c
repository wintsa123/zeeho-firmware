// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、FUN_000232d0、snprintf、FUN_00023adc，使用字符串 "connect_cmd"，根据条件分支处理。
// 名称：FUN_00026318
// 地址：0x26318
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00026318(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 __src;
  char acStack_88c [100];
  char acStack_828 [2052];
  int local_24;

  __src = indicates._340_4_;
  local_24 = __stack_chk_guard;
  if ((indicates._340_4_ != 0) && (*(char *)indicates._340_4_ != '\0')) {
    memset(acStack_828,0,0x802);
    strcpy(acStack_828,(char *)__src);
    FUN_000232d0(acStack_828,"connect_cmd",7);
    memset(acStack_88c,0,100);
    snprintf(acStack_88c,100,"%d,%d,%d",param_2,param_3,param_4);
    FUN_00023adc(acStack_828,"param",acStack_88c);
    FUN_00021644(acStack_828);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
