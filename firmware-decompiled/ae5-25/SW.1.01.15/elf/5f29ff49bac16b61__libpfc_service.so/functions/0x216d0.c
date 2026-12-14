// 功能：实现 NET_UDP_100M：处理相关业务逻辑；调用 spplfctrl::PlatformControl::NET_UDP_100M、FUN_0002156c、sprintf、__android_log_print、system，使用字符串 "iperf -V -c %s -t10 -i1 -w128k -p5001 -u -b10…"，根据条件分支处理，返回处理结果。
// 名称：NET_UDP_100M
// 地址：0x216d0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::NET_UDP_100M() */

int spplfctrl::PlatformControl::NET_UDP_100M(void)

{
  int iVar1;
  int iVar2;
  char acStack_ac [44];
  char acStack_80 [112];

  iVar1 = FUN_0002156c(acStack_ac);
  if (iVar1 == 0) {
    sprintf(acStack_80,"iperf -V -c %s -t10 -i1 -w128k -p5001 -u -b100m -l1448 > /var/ipt.log",
            acStack_ac);
    __android_log_print(4,"PlatformControlImpl","%s: %s\n","NET_UDP_100M",acStack_80);
    iVar2 = system(acStack_80);
    iVar1 = 0;
    if (iVar2 != 0) {
      __android_log_print(6,"PlatformControlImpl","run [%s]: error %d\n",acStack_80,iVar2);
      iVar1 = -1;
    }
  }
  __android_log_print(4,"PlatformControlImpl","%s:%d\n","NET_UDP_100M",0x57e);
  return iVar1;
}
