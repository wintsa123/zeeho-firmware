// 功能：功能未能确认；可见对 send、__errno_location 的调用。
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
