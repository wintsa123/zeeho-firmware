// 功能：功能未能确认；可见对 de_get_element_type、de_get_header_size 的调用。
// 名称：sdp_set_attribute_value_for_attribute_id
// 地址：0x61c14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 sdp_set_attribute_value_for_attribute_id(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;

  iVar1 = de_get_element_type();
  if (iVar1 == 6) {
    iVar1 = de_get_header_size(param_1);
    iVar2 = de_get_len(param_1);
    for (; iVar1 < iVar2; iVar1 = iVar7 + iVar1) {
      iVar7 = iVar1 + 3;
      iVar6 = param_1 + iVar7;
      iVar3 = de_get_element_type(param_1 + iVar1);
      iVar4 = de_get_size_type(param_1 + iVar1);
      if (iVar4 != 1 || iVar3 != 1) {
        return 0;
      }
      uVar5 = big_endian_read_16(param_1,iVar1 + 1);
      if (iVar2 <= iVar7) {
        return 0;
      }
      iVar1 = de_get_element_type(iVar6);
      iVar3 = de_get_size_type(iVar6);
      if (param_2 == (uVar5 & 0xffff)) {
        if (iVar3 == 1) {
          big_endian_store_16(iVar6,1,param_3 & 0xffff);
          return 1;
        }
        if (iVar3 == 2) {
          big_endian_store_32(iVar6,1,param_3);
          return 1;
        }
        if ((iVar3 == 0) && (iVar1 != 0)) {
          *(char *)(iVar6 + 1) = (char)param_3;
          return 1;
        }
        return 1;
      }
      iVar1 = de_get_len(iVar6);
    }
  }
  return 0;
}
