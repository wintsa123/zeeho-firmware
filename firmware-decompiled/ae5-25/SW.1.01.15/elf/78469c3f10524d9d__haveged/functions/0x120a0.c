// 功能：功能未能确认；可见对 vsnprintf、havege_status_dump 的调用。
// 名称：error_exit
// 地址：0x120a0
// 组件：haveged
// 反编译器：Ghidra 12.2

void error_exit(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char acStack_1018 [4100];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_1018,0x1000,param_1,&uStack_c);
  if (DAT_000240f0[5] == 0) {
    fprintf(stderr,"%s: %s\n",(char *)*DAT_000240f0,acStack_1018);
    if (((int)(DAT_000240f0[2] << 0x1f) < 0) && (DAT_00024260 != 0)) {
      iVar1 = havege_status_dump(DAT_00024260,2,acStack_1018,0x1000);
      if (0 < iVar1) {
        fprintf(stderr,"%s\n",acStack_1018);
      }
      iVar1 = havege_status_dump(DAT_00024260,3,acStack_1018,0x1000);
      if (0 < iVar1) {
        fprintf(stderr,"%s\n",acStack_1018);
      }
    }
  }
  else {
    unlink((char *)DAT_000240f0[0xd]);
    syslog(6,"%s: %s",*DAT_000240f0,acStack_1018);
  }
  havege_destroy(DAT_00024260);
                    /* WARNING: Subroutine does not return */
  exit(DAT_000240f0[1]);
}
