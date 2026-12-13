// 功能：将调用转交给 __ip_flush_pending_frames_constprop_0。
// 名称：ip_flush_pending_frames
// 地址：0xc0657408
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip_flush_pending_frames(int param_1)

{
  __ip_flush_pending_frames_constprop_0(param_1 + 0xd4,param_1 + 0x1f8);
  return;
}
