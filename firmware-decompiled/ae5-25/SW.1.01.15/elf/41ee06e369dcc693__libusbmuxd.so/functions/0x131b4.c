// 功能：功能未能确认；可见对 socket_send、__errno_location 的调用。
// 名称：usbmuxd_send
// 地址：0x131b4
// 组件：libusbmuxd.so
// 反编译器：Ghidra 12.2

int usbmuxd_send(int param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  FILE *param0;
  uint param3;
  int *piVar1;
  char *param4;
  int iVar2;

  if (param_1 < 0) {
    iVar2 = -0x16;
  }
  else {
    param3 = socket_send();
    if ((int)param3 < 0) {
      *param_4 = 0;
      piVar1 = __errno_location();
      param0 = stderr;
      iVar2 = *piVar1;
      if (0 < DAT_00026140) {
        param4 = strerror(iVar2);
        fprintf(param0,"%s: Error %d when sending: %s\n","usbmuxd_send",iVar2,param4);
      }
      fflush(stderr);
      iVar2 = -iVar2;
    }
    else {
      if (param3 < param_3) {
        if (0 < DAT_00026140) {
          fprintf(stderr,"%s: Warning: Did not send enough (only %d of %d)\n","usbmuxd_send",param3,
                  param_3);
        }
        fflush(stderr);
      }
      iVar2 = 0;
      *param_4 = param3;
    }
  }
  return iVar2;
}
