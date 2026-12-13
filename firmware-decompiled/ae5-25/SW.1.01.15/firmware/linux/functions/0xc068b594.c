// 功能：功能未能确认；可见对 xfrm_bundle_ok 的调用。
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
