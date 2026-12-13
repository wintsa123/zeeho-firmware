// 功能：功能未能确认；可见对 snprintf、vfprintf 的调用。
// 名称：FUN_00011e78
// 地址：0x11e78
// 组件：haveged
// 反编译器：Ghidra 12.2

void FUN_00011e78(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_a0 [132];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;

  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  snprintf(acStack_a0,0x80,"%s: %s",(char *)*DAT_000240f0,param_1);
  if (DAT_000240f0[5] == 0) {
    vfprintf(stderr,acStack_a0,&uStack_c);
    return;
  }
  vsyslog(6,acStack_a0,&uStack_c);
  return;
}
