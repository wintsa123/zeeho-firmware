// 功能：功能未能确认；可见对 ip_ra_control、sk_common_release 的调用。
// 名称：raw_close
// 地址：0xc06714bc
// 组件：Linux
// 反编译器：Ghidra 12.2

void raw_close(undefined4 param_1)

{
  ip_ra_control(param_1,0);
  sk_common_release(param_1);
  return;
}
