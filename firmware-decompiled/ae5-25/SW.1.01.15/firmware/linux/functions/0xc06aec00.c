// 功能：功能未能确认；可见对 ip6_ra_control、sk_common_release 的调用。
// 名称：rawv6_close
// 地址：0xc06aec00
// 组件：Linux
// 反编译器：Ghidra 12.2

void rawv6_close(int param_1)

{
  if (*(short *)(param_1 + 0xe) == 0xff) {
    ip6_ra_control(param_1,0xffffffff);
    sk_common_release(param_1);
    return;
  }
  sk_common_release(param_1);
  return;
}
