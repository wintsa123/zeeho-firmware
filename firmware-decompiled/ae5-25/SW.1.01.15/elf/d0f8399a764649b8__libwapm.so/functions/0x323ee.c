// 功能：将调用转交给 WebRtcNsx_InitCore，不传入参数。
// 名称：WebRtcNsx_Init
// 地址：0x323ee
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcNsx_Init(void)

{
  WebRtcNsx_InitCore();
  return;
}
