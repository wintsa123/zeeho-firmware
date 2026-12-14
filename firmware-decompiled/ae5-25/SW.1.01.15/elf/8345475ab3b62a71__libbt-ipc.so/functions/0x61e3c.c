// 功能：生成 128 位 UUID 的服务搜索模式模板。
// 名称：sdp_service_search_pattern_for_uuid128
// 地址：0x61e3c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined * sdp_service_search_pattern_for_uuid128(undefined4 *param_1)

{
  DAT_000d766b = *param_1;
  DAT_000d766f = param_1[1];
  DAT_000d7673 = param_1[2];
  DAT_000d7677 = param_1[3];
  return &DAT_000d7668;
}
