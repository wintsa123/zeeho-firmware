// 功能：将调用转交给 WebRtcNs_set_policy_core，不传入参数。
// 名称：WebRtcNs_set_policy
// 地址：0x876f8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void WebRtcNs_set_policy(void)

{
  WebRtcNs_set_policy_core();
  return;
}
