// 功能：实现 NET_Stop_iperf：清理、释放相关资源或注销对象；调用 spplfctrl::PlatformControl::NET_Stop_iperf、system、__android_log_print，使用字符串 "echo o > /sys/devices/platform/sp-udc.1/full_…"，返回处理结果。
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
