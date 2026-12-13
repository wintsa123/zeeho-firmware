// 功能：功能未能确认；可见对 flow_cache_flush 的调用。
// 名称：xfrm_dev_event
// 地址：0xc068aacc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xfrm_dev_event(undefined4 param_1,int param_2)

{
  if (param_2 == 2) {
    flow_cache_flush(&DAT_c082e2c8);
    return 0;
  }
  return 0;
}
