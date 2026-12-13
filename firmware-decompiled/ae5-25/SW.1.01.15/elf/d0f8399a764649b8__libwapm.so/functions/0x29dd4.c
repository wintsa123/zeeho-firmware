// 功能：功能未能确认；可见对 strncpy 的调用。
// 名称：WebRtcSpl_get_version
// 地址：0x29dd4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

undefined4 WebRtcSpl_get_version(char *param_1,size_t param_2)

{
  strncpy(param_1,"1.2.0",param_2);
  return 0;
}
