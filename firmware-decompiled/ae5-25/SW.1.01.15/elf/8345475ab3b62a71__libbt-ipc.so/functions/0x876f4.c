// 功能：将调用转交给 WebRtcNs_InitCore，不传入参数。
// 名称：WebRtcNs_Init
// 地址：0x876f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcNs_Init(void)

{
  WebRtcNs_InitCore();
  return;
}
