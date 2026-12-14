// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 recv、__errno_location、syslog，使用字符串 "dnssd_clientstub read_all: EINTR continue"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011510
// 地址：0x11510
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00011510(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;

  while( true ) {
    while( true ) {
      if (param_3 == 0) {
        return 0;
      }
      sVar1 = recv(param_1,param_2,param_3,0);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 != 4) {
        if (*piVar2 == 0xb) {
          return 0xfffffffe;
        }
        return 0xffffffff;
      }
      syslog(6,"dnssd_clientstub read_all: EINTR continue");
    }
    if ((sVar1 == 0) || ((int)param_3 < sVar1)) break;
    param_2 = (void *)((int)param_2 + sVar1);
    param_3 = param_3 - sVar1;
  }
  return 0xffffffff;
}
