// 功能：功能未能确认；可见对 de_get_element_type、de_get_header_size 的调用。
// 名称：sdp_attribute_list_constains_id
// 地址：0x61818
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 sdp_attribute_list_constains_id(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  iVar1 = de_get_element_type();
  if (iVar1 == 6) {
    iVar1 = de_get_header_size(param_1);
    iVar2 = de_get_len(param_1);
    for (; iVar1 < iVar2; iVar1 = iVar1 + iVar3) {
      iVar6 = param_1 + iVar1;
      iVar3 = de_get_element_type(iVar6);
      iVar4 = de_get_size_type(iVar6);
      if (iVar3 == 1) {
        if (iVar4 == 1) {
          uVar5 = big_endian_read_16(iVar6,1);
          if (uVar5 == param_2) {
            return 1;
          }
        }
        else if (((iVar4 == 2) && (uVar5 = big_endian_read_16(iVar6,1), uVar5 <= param_2)) &&
                (uVar5 = big_endian_read_16(iVar6,3), param_2 <= uVar5)) {
          return 1;
        }
      }
      iVar3 = de_get_len(iVar6);
    }
  }
  return 0;
}
