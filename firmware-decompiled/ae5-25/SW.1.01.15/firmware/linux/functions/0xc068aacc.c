// 功能：处理网络设备事件并刷新 xfrm flow cache，使与该设备相关的 bundle 缓存失效。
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
