// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：Skt_Send
// 地址：0x16a14
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

undefined4 Skt_Send(int param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  int __errnum;
  char *pcVar4;

  do {
    sVar2 = write(param_1,param_2,param_3);
    if (sVar2 != -1) {
      if (-1 < sVar2) {
        return 0;
      }
      piVar3 = __errno_location();
      __errnum = *piVar3;
      break;
    }
    piVar3 = __errno_location();
    __errnum = *piVar3;
  } while (__errnum == 4);
  uVar1 = stdout;
  pcVar4 = strerror(__errnum);
  bw_debug(uVar1,"failed to write (%s)",pcVar4);
  return 0;
}
