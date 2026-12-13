// 功能：功能未能确认；可见对 write、__errno_location 的调用。
// 名称：Skt_Send
// 地址：0x15abc
// 组件：libbt-vendor.so
// 反编译器：Ghidra 12.2

undefined4 Skt_Send(int param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  ssize_t sVar2;

  do {
    sVar2 = write(param_1,param_2,param_3);
    if (sVar2 != -1) {
      return 0;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return 0;
}
