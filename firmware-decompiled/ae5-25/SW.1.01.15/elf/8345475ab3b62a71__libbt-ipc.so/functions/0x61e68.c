// 功能：功能未能确认；可见对 big_endian_store_16 的调用。
// 名称：sdp_attribute_search_pattern_for_uuid16
// 地址：0x61e68
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined * sdp_attribute_search_pattern_for_uuid16(undefined4 param_1)

{
  big_endian_store_16(&DAT_000d767c,3,param_1);
  return &DAT_000d767c;
}
