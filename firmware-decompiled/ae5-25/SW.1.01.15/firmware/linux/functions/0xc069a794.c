// 功能：功能未能确认；可见对 __ip6_flush_pending_frames_constprop_0 的调用。
// 名称：ip6_flush_pending_frames
// 地址：0xc069a794
// 组件：Linux
// 反编译器：Ghidra 12.2

void ip6_flush_pending_frames(int param_1)

{
  int iVar1;

  iVar1 = 0;
  if ((1 << *(sbyte *)(param_1 + 0x12) & 0xffffefbfU) != 0) {
    iVar1 = *(int *)(param_1 + 0x1c8);
  }
  __ip6_flush_pending_frames_constprop_0(param_1 + 0xd4,param_1 + 0x1f8,iVar1 + 0x68);
  return;
}
