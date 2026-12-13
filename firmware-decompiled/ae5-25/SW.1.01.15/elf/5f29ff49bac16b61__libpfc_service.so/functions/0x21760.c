// 功能：功能未能确认；可见对 sprintf、__android_log_print 的调用。
// 名称：NET_UDP_50M
// 地址：0x21760
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::NET_UDP_50M() */

int spplfctrl::PlatformControl::NET_UDP_50M(void)

{
  int iVar1;
  int iVar2;
  char acStack_ac [44];
  char acStack_80 [112];

  iVar1 = FUN_0002156c(acStack_ac);
  if (iVar1 == 0) {
    sprintf(acStack_80,"iperf -V -c %s -t10 -i1 -w128k -p5001 -u -b50m -l1448 > /var/ipt.log",
            acStack_ac);
    __android_log_print(4,"PlatformControlImpl","%s: %s\n","NET_UDP_50M",acStack_80);
    iVar2 = system(acStack_80);
    iVar1 = 0;
    if (iVar2 != 0) {
      __android_log_print(6,"PlatformControlImpl","run [%s]: error %d\n",acStack_80,iVar2);
      iVar1 = -1;
    }
  }
  __android_log_print(4,"PlatformControlImpl","%s:%d\n","NET_UDP_50M",0x568);
  return iVar1;
}
