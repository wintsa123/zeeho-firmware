// 功能：检查 xfrm dst 是否可复用：dst 未失效且 xfrm_bundle_ok 返回真时返回该 dst，否则返回 NULL。
// 名称：xfrm_dst_check
// 地址：0xc068b594
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_dst_check(int param_1)

{
  int iVar1;

  if (-1 < *(short *)(param_1 + 0x36)) {
    return 0;
  }
  iVar1 = xfrm_bundle_ok();
  if (iVar1 == 0) {
    return 0;
  }
  return param_1;
}
