// 功能：功能未能确认；可见对 sdp_service_search_pattern_for_uuid16、sdp_client_query 的调用。
// 名称：lib_sdp_client_query_uuid16
// 地址：0x63cb4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_sdp_client_query_uuid16(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = sdp_service_search_pattern_for_uuid16(param_3);
  sdp_client_query(param_1,param_2,uVar1,0xd7684);
  return;
}
