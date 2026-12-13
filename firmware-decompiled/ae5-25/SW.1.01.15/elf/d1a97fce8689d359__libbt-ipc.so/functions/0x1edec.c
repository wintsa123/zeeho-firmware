// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTSrv_unregSdpRfcommUuid
// 地址：0x1edec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_unregSdpRfcommUuid(byte *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  char acStack_124 [256];
  int local_24;

  local_24 = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","%s uuid len = %d","BTSrv_unregSdpRfcommUuid",param_2);
  }
  memset(acStack_124,0,0xff);
  if (0 < param_2) {
    iVar1 = 0;
    pbVar4 = param_1;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = sprintf(acStack_124 + iVar1,"%02X",(uint)*pbVar4);
      iVar1 = iVar1 + iVar2;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_1 + param_2);
  }
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","uuid:%s",acStack_124);
  }
  cmd_write((BTAddr_ *)0x0,"SU",acStack_124);
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
