// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 send、__errno_location、strerror、syslog、write_all，使用字符串 "dnssd_clientstub write_all(%d) failed %ld/%ld…"，并访问全局量 LAB_00011644，根据条件分支处理。
// 名称：FUN_00011608
// 地址：0x11608
// 组件：libdns_sd.so.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00011608(int param_1,void *param_2,size_t param_3)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  int __errnum;

  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = send(param_1,param_2,param_3,0);
    if ((int)uVar1 < 0) break;
    if (param_3 < uVar1) {
      if (-1 < (int)uVar1) {
        __errnum = 0;
        pcVar3 = "";
        goto LAB_00011644;
      }
      break;
    }
    param_2 = (void *)((int)param_2 + uVar1);
    param_3 = param_3 - uVar1;
  }
  piVar2 = __errno_location();
  __errnum = *piVar2;
  pcVar3 = strerror(__errnum);
LAB_00011644:
  syslog(4,"dnssd_clientstub write_all(%d) failed %ld/%ld %d %s",param_1,uVar1,param_3,__errnum,
         pcVar3);
  return 0xffffffff;
}
