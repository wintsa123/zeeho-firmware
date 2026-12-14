// 功能：处理 SDP ServiceAttributeRequest：按记录句柄和属性 ID 列表过滤属性并写回 SDP 响应缓冲区。
// 名称：sdp_handle_service_attribute_request
// 地址：0x620e0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint sdp_handle_service_attribute_request(int param_1,short param_2)

{
  int *piVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  ushort uVar11;
  int iVar12;
  short local_22;

  iVar12 = param_1 + 0xb;
  uVar2 = big_endian_read_16(param_1,1);
  iVar7 = big_endian_read_32(param_1,5);
  uVar3 = big_endian_read_16(param_1,9);
  uVar4 = de_get_len(iVar12);
  uVar11 = param_2 - 10U;
  if (uVar3 <= (ushort)(param_2 - 10U)) {
    uVar11 = uVar3;
  }
  if (*(char *)(param_1 + uVar4 + 0xb) == '\x02') {
    sVar6 = big_endian_read_16(param_1 + uVar4 + 0xb,1);
    piVar1 = DAT_0015a344;
  }
  else {
    sVar6 = 0;
    piVar1 = DAT_0015a344;
  }
  while( true ) {
    if (piVar1 == (int *)0x0) {
      DAT_0015a34c = 1;
      big_endian_store_16(&DAT_0015a34c,1,uVar2);
      big_endian_store_16(&DAT_0015a34c,3,2);
      big_endian_store_16(&DAT_0015a34c,5,2);
      return 7;
    }
    if (iVar7 == piVar1[1]) break;
    piVar1 = (int *)*piVar1;
  }
  if (sVar6 == 0) {
    uVar5 = sdp_get_filtered_size(piVar1[2],iVar12);
    uVar11 = uVar11 - 3;
    de_store_descriptor_with_len(&DAT_0015a353,6,6,uVar5);
    sVar10 = 10;
    iVar7 = 0x16;
  }
  else {
    iVar7 = 0x13;
    sVar10 = 7;
  }
  iVar7 = sdp_filter_attributes_in_attributeIDList
                    (piVar1[2],iVar12,sVar6,uVar11,&local_22,(int)&DAT_0015a340 + iVar7);
  uVar8 = (uint)(ushort)(local_22 + sVar10);
  if (iVar7 == 0) {
    uVar9 = uVar8 + 3;
    (&DAT_0015a34c)[uVar8] = 2;
    big_endian_store_16(&DAT_0015a34c,uVar8 + 1 & 0xffff,local_22 + sVar6);
  }
  else {
    uVar9 = uVar8 + 1;
    (&DAT_0015a34c)[uVar8] = 0;
  }
  DAT_0015a34c = 5;
  big_endian_store_16(&DAT_0015a34c,1,uVar2);
  big_endian_store_16(&DAT_0015a34c,3,(uVar9 & 0xffff) - 5 & 0xffff);
  big_endian_store_16(&DAT_0015a34c,5,uVar8 - 7 & 0xffff);
  return uVar9 & 0xffff;
}
