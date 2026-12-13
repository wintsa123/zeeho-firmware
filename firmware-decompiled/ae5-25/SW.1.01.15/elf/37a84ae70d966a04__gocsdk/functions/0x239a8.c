// 功能：发送 avdtp_stream_status。
// 名称：send_avdtp_stream_status
// 地址：0x239a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void send_avdtp_stream_status(undefined4 param_1,int param_2)

{
  undefined4 __src;
  int iVar1;
  char acStack_820 [2052];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001e62c();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc_app","%s status:0x%x","send_avdtp_stream_status",param_2);
  }
  __src = indicates._192_4_;
  cmd_is_avdtp_stream = param_2 != 0;
  if ((indicates._192_4_ != 0) && (*(char *)indicates._192_4_ != '\0')) {
    memset(acStack_820,0,0x802);
    strcpy(acStack_820,(char *)__src);
    FUN_000232d0(acStack_820,"streaming",param_2);
    FUN_00021644(acStack_820);
  }
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
