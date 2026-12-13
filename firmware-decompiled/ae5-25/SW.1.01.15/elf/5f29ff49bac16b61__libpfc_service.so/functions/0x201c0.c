// 功能：功能未能确认；可见对 system、__android_log_print 的调用。
// 名称：NET_Stop_iperf
// 地址：0x201c0
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::NET_Stop_iperf() */

undefined4 spplfctrl::PlatformControl::NET_Stop_iperf(void)

{
  system("echo o > /sys/devices/platform/sp-udc.1/full_spd");
  system("killall iperf");
  __android_log_print(4,"PlatformControlImpl","%s: command killall iperf\n","NET_Stop_iperf");
  return 0;
}
