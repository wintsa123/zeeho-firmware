// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 memset、strcpy、FUN_000232d0、snprintf、FUN_00023adc，使用字符串 "connect_cmd"，根据条件分支处理。
// 名称：FUN_000265e0
// 地址：0x265e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_000265e0(undefined4 param_1,int param_2,int param_3,int param_4,ushort param_5)

{
  undefined4 __src;
  char acStack_894 [100];
  char acStack_830 [2052];
  int local_2c;

  __src = indicates._340_4_;
  local_2c = __stack_chk_guard;
  if ((indicates._340_4_ != 0) && (*(char *)indicates._340_4_ != '\0')) {
    memset(acStack_830,0,0x802);
    strcpy(acStack_830,(char *)__src);
    FUN_000232d0(acStack_830,"connect_cmd",4);
    memset(acStack_894,0,100);
    snprintf(acStack_894,100,"%d,%d,%d,%d",param_2,param_3,param_4,(uint)param_5);
    FUN_00023adc(acStack_830,"param",acStack_894);
    FUN_00021644(acStack_830);
  }
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
