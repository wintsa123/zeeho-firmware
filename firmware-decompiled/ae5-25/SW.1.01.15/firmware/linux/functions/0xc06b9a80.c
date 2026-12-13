// 功能：功能未能确认；可见对 seq_release_private 的调用。
// 名称：ip6fl_seq_release
// 地址：0xc06b9a80
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 ip6fl_seq_release(void)

{
  seq_release_private();
  return 0;
}
