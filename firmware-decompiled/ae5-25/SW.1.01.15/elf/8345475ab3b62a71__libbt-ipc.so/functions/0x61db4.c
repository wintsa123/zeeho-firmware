// 功能：功能未能确认；可见对 de_get_element_type、de_get_header_size 的调用。
// 名称：sdp_record_matches_service_search_pattern
// 地址：0x61db4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 sdp_record_matches_service_search_pattern(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_28;
  undefined4 local_24;

  local_24 = 1;
  local_28 = param_1;
  iVar2 = de_get_element_type(param_2);
  if (iVar2 == 6) {
    iVar2 = de_get_header_size(param_2);
    iVar3 = de_get_len(param_2);
    for (; iVar2 < iVar3; iVar2 = iVar2 + iVar6) {
      iVar6 = param_2 + iVar2;
      uVar4 = de_get_element_type(iVar6);
      uVar5 = de_get_size_type(iVar6);
      cVar1 = sdp_traversal_match_pattern(iVar6,uVar4,uVar5,&local_28);
      if (cVar1 != '\0') {
        return local_24;
      }
      iVar6 = de_get_len(iVar6);
    }
  }
  return local_24;
}
