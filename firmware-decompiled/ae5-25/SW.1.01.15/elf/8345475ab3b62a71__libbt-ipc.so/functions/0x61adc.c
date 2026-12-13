// 功能：功能未能确认；可见对 de_get_element_type、de_get_header_size 的调用。
// 名称：sdp_get_filtered_size
// 地址：0x61adc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

short sdp_get_filtered_size(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;

  iVar3 = de_get_element_type();
  if (iVar3 == 6) {
    iVar3 = de_get_header_size(param_1);
    iVar4 = de_get_len(param_1);
    if (iVar3 < iVar4) {
      sVar7 = 0;
      while( true ) {
        iVar9 = iVar3 + 3;
        iVar8 = param_1 + iVar9;
        iVar5 = de_get_element_type(param_1 + iVar3);
        iVar6 = de_get_size_type(param_1 + iVar3);
        if (iVar6 != 1 || iVar5 != 1) {
          return sVar7;
        }
        uVar1 = big_endian_read_16(param_1,iVar3 + 1);
        if (iVar4 <= iVar9) break;
        de_get_element_type(iVar8);
        de_get_size_type(iVar8);
        iVar3 = sdp_attribute_list_constains_id(param_2,uVar1);
        if (iVar3 == 0) {
          iVar3 = de_get_len(iVar8);
          iVar3 = iVar9 + iVar3;
          if (iVar4 <= iVar3) {
            return sVar7;
          }
        }
        else {
          sVar2 = de_get_len(iVar8);
          sVar7 = sVar2 + 3 + sVar7;
          iVar3 = de_get_len(iVar8);
          iVar3 = iVar3 + iVar9;
          if (iVar4 <= iVar3) {
            return sVar7;
          }
        }
      }
      return sVar7;
    }
  }
  return 0;
}
