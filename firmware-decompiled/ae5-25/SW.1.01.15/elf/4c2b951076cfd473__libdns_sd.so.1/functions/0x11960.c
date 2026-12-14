// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 syslog、free，使用字符串 "dnssd_clientstub attempt to dispose invalid D…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00011960
// 地址：0x11960
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

void FUN_00011960(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *__ptr;
  void *pvVar1;

  if ((param_1[2] ^ param_1[3]) != 0x12345678) {
    syslog(4,"dnssd_clientstub attempt to dispose invalid DNSServiceRef %p %08X %08X",param_1,
           param_1[2],param_1[3],param_2,param_3);
    return;
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xdddddddd;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  __ptr = (void *)param_1[0xd];
  while (__ptr != (void *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = pvVar1;
  }
  if ((void *)param_1[0xe] != (void *)0x0) {
    free((void *)param_1[0xe]);
  }
  free(param_1);
  return;
}
