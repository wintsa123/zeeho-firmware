// 功能：功能未能确认；可见将 param_1 写入 DAT_0005c8c4 的操作。
// 名称：SetLevelFilter
// 地址：0x427e4
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

/* webrtc::Trace::SetLevelFilter(unsigned int) */

undefined4 webrtc::Trace::SetLevelFilter(uint param_1)

{
  DAT_0005c8c4 = param_1;
  return 0;
}
