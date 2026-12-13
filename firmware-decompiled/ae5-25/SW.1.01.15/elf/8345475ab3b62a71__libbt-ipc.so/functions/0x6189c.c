// 功能：功能未能确认；可见对 de_get_element_type、de_get_header_size 的调用。
// 名称：sdp_append_attributes_in_attributeIDList
// 地址：0x6189c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
sdp_append_attributes_in_attributeIDList
          (int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  size_t __n;
  void *__src;
  int iVar7;

  iVar2 = de_get_element_type();
  if (iVar2 == 6) {
    iVar2 = de_get_header_size(param_1);
    iVar3 = de_get_len(param_1);
    for (; iVar2 < iVar3; iVar2 = iVar7 + iVar2) {
      iVar7 = iVar2 + 3;
      __src = (void *)(param_1 + iVar7);
      iVar4 = de_get_element_type(param_1 + iVar2);
      iVar5 = de_get_size_type(param_1 + iVar2);
      if (iVar5 != 1 || iVar4 != 1) {
        return 0;
      }
      uVar1 = big_endian_read_16(param_1,iVar2 + 1);
      if (iVar3 <= iVar7) {
        return 0;
      }
      de_get_element_type(__src);
      de_get_size_type(__src);
      iVar2 = sdp_attribute_list_constains_id(param_2,uVar1);
      if (iVar2 != 0) {
        uVar6 = big_endian_read_16(param_5,1);
        __n = de_get_len(__src);
        if (param_4 < (int)(__n + (uVar6 & 0xffff) + 6)) {
          return 0;
        }
        de_add_number(param_5,1,1,uVar1);
        uVar6 = uVar6 + 3 & 0xffff;
        memcpy((void *)(uVar6 + 3 + param_5),__src,__n);
        big_endian_store_16(param_5,1,uVar6 + __n & 0xffff);
      }
      iVar2 = de_get_len(__src);
    }
  }
  return 0;
}
