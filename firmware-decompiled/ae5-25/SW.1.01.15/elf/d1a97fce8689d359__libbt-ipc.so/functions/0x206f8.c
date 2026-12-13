// 功能：发送 Advdata。
// 名称：sendAdvdata
// 地址：0x206f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* sendAdvdata(int, char*, int, char*, int) */

void sendAdvdata(int param_1,char *param_2,int param_3,char *param_4,int param_5)

{
  int iVar1;
  size_t sVar2;
  char acStack_128 [252];
  int local_2c;

  local_2c = __stack_chk_guard;
  iVar1 = is_log_enable();
  if ((iVar1 != 0) && (iVar1 = get_log_level(), 1 < iVar1)) {
    __android_log_print(4,"goc-ipc","sendAdvCmd enable:%d,advdata:%s",param_1,param_2);
  }
  memset(acStack_128,0,0xfa);
  if (param_3 < 1) {
    sprintf(acStack_128,"%1d%02x",param_1,param_3 & 0xff);
  }
  else {
    sprintf(acStack_128,"%1d%02x%s",param_1,param_3 & 0xff,param_2);
  }
  if (param_5 < 1) {
    sVar2 = strlen(acStack_128);
    sprintf(acStack_128 + sVar2,"%02x",param_5 & 0xff);
  }
  else {
    sVar2 = strlen(acStack_128);
    sprintf(acStack_128 + sVar2,"%02x%s",param_5 & 0xff,param_4);
  }
  cmd_write((BTAddr_ *)0x0,"LA",acStack_128);
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
