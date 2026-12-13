// 功能：功能未能确认；可见对 bw_debug 的调用。
// 名称：BTSrv_isDiscovering
// 地址：0x34914
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_isDiscovering(undefined1 *param_1)

{
  *param_1 = (char)(((ushort)theAPP._4_2_ & 0xf) >> 3);
  bw_debug("[IF]\t","%s,%d","BTSrv_isDiscovering");
  return 0;
}
