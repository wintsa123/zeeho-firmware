// 功能：功能未能确认；可见对 sprintf、__android_log_print 的调用。
// 名称：NET_TCP_Client
// 地址：0x21640
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::NET_TCP_Client() */

int spplfctrl::PlatformControl::NET_TCP_Client(void)

{
  int iVar1;
  int iVar2;
  char acStack_a0 [44];
  char acStack_74 [100];

  iVar1 = FUN_0002156c(acStack_a0);
  if (iVar1 == 0) {
    sprintf(acStack_74,"iperf -V -c %s -t10 -i1 -w128k -p5001> /var/ipt.log",acStack_a0);
    __android_log_print(4,"PlatformControlImpl","%s: %s\n","NET_TCP_Client",acStack_74);
    iVar2 = system(acStack_74);
    iVar1 = 0;
    if (iVar2 != 0) {
      __android_log_print(6,"PlatformControlImpl","run [%s]: error %d\n",acStack_74,iVar2);
      iVar1 = -1;
    }
  }
  __android_log_print(4,"PlatformControlImpl","%s:%d\n","NET_TCP_Client",0x594);
  return iVar1;
}
