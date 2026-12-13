// 功能：功能未能确认；可见对 de_get_element_type、de_get_header_size 的调用。
// 名称：sdp_filter_attributes_in_attributeIDList
// 地址：0x61980
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
sdp_filter_attributes_in_attributeIDList
          (int param_1,undefined4 param_2,uint param_3,uint param_4,short *param_5,void *param_6)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *__src;
  uint __n;
  uint uVar7;
  short sVar8;
  uint uVar9;
  undefined1 local_2c [8];

  iVar2 = de_get_element_type();
  if (iVar2 == 6) {
    iVar2 = de_get_header_size(param_1);
    iVar3 = de_get_len(param_1);
    if (iVar2 < iVar3) {
      uVar9 = 0;
      do {
        sVar8 = (short)uVar9;
        iVar4 = de_get_element_type(param_1 + iVar2);
        iVar5 = de_get_size_type(param_1 + iVar2);
        uVar7 = (uint)(iVar5 != 1 || iVar4 != 1);
        if (iVar5 != 1 || iVar4 != 1) break;
        uVar1 = big_endian_read_16(param_1,iVar2 + 1);
        iVar2 = iVar2 + 3;
        if (iVar3 <= iVar2) break;
        iVar5 = param_1 + iVar2;
        de_get_element_type(iVar5);
        de_get_size_type(iVar5);
        iVar4 = sdp_attribute_list_constains_id(param_2,uVar1);
        if (iVar4 != 0) {
          if (param_3 < 3) {
            local_2c[0] = 9;
            big_endian_store_16(local_2c,1,uVar1);
            uVar6 = 3 - param_3 & 0xffff;
            if (param_4 < uVar6) {
              __src = local_2c + param_3;
              goto LAB_00061a40;
            }
            memcpy(param_6,local_2c + param_3,uVar6);
            param_4 = (param_4 + param_3) - 3 & 0xffff;
            param_6 = (void *)((int)param_6 + uVar6);
            uVar9 = uVar9 + uVar6 & 0xffff;
          }
          else {
            uVar7 = param_3 - 3 & 0xffff;
          }
          sVar8 = (short)uVar9;
          uVar6 = de_get_len(iVar5);
          if ((int)uVar7 < (int)uVar6) {
            __n = (uVar6 & 0xffff) - uVar7 & 0xffff;
            if (param_4 < __n) {
              __src = (undefined1 *)(iVar5 + uVar7);
LAB_00061a40:
              memcpy(param_6,__src,param_4);
              *param_5 = sVar8 + (short)param_4;
              return 0;
            }
            param_3 = 0;
            memcpy(param_6,(void *)(iVar5 + uVar7),__n);
            param_4 = (param_4 + uVar7) - (uVar6 & 0xffff) & 0xffff;
            uVar9 = uVar9 + __n & 0xffff;
            param_6 = (void *)((int)param_6 + __n);
          }
          else {
            param_3 = uVar7 - uVar6 & 0xffff;
          }
        }
        sVar8 = (short)uVar9;
        iVar4 = de_get_len(iVar5);
        iVar2 = iVar2 + iVar4;
      } while (iVar2 < iVar3);
      *param_5 = sVar8;
      return 1;
    }
  }
  *param_5 = 0;
  return 1;
}
