// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_send_prepared
// 地址：0x5e658
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 l2cap_send_prepared(uint param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  ushort uVar6;
  uint uVar7;
  byte *pbVar9;
  byte *pbVar8;
  undefined1 auStack_24 [12];

  if (param_1 < 0x40) {
    return 0x5f;
  }
  linked_list_iterator_init(auStack_24,&DAT_0015a2e4);
  do {
    iVar2 = linked_list_iterator_has_next(auStack_24);
    if (iVar2 == 0) {
      return 0x5f;
    }
    iVar2 = linked_list_iterator_next(auStack_24);
  } while (*(ushort *)(iVar2 + 8) != param_1);
  iVar3 = hci_can_send_prepared_acl_packet_now(*(undefined2 *)(iVar2 + 0x28));
  if (iVar3 == 0) {
    return 0x59;
  }
  if ((*(int *)(iVar2 + 0x5c) == 3) && (*(char *)(iVar2 + 0x6e) != '\0')) {
    iVar3 = hci_get_outgoing_packet_buffer();
    iVar5 = hci_non_flushable_packet_boundary_flag_supported();
    if (iVar5 == 0) {
      uVar1 = *(undefined2 *)(iVar2 + 0x2c);
      uVar6 = *(ushort *)(iVar2 + 0x28) | 0x2000;
    }
    else {
      uVar6 = *(ushort *)(iVar2 + 0x28);
      uVar1 = *(undefined2 *)(iVar2 + 0x2c);
    }
    little_endian_store_16(iVar3,0,uVar6);
    little_endian_store_16(iVar3,2,param_2 + 6U & 0xffff);
    little_endian_store_16(iVar3,4,param_2 + 2U & 0xffff);
    little_endian_store_16(iVar3,6,uVar1);
    if (param_2 == 0xfffc) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0;
      pbVar9 = (byte *)(iVar3 + 4);
      do {
        pbVar8 = pbVar9 + 1;
        uVar7 = (uint)*(ushort *)(&DAT_0009fe38 + ((*pbVar9 ^ uVar7) & 0xff) * 2) ^ uVar7 >> 8;
        pbVar9 = pbVar8;
      } while (pbVar8 != (byte *)((param_2 + 3U & 0xffff) + 5 + iVar3));
    }
    iVar2 = 2;
    little_endian_store_16(iVar3,param_2 + 8U & 0xffff,uVar7);
  }
  else {
    uVar4 = hci_get_outgoing_packet_buffer();
    iVar3 = hci_non_flushable_packet_boundary_flag_supported();
    if (iVar3 == 0) {
      uVar1 = *(undefined2 *)(iVar2 + 0x2c);
      little_endian_store_16(uVar4,0,*(ushort *)(iVar2 + 0x28) | 0x2000);
      little_endian_store_16(uVar4,2,param_2 + 4U & 0xffff);
      little_endian_store_16(uVar4,4,param_2);
      little_endian_store_16(uVar4,6,uVar1);
      iVar2 = 0;
    }
    else {
      uVar1 = *(undefined2 *)(iVar2 + 0x2c);
      little_endian_store_16(uVar4,0,*(undefined2 *)(iVar2 + 0x28));
      little_endian_store_16(uVar4,2,param_2 + 4U & 0xffff);
      little_endian_store_16(uVar4,4,param_2);
      little_endian_store_16(uVar4,6,uVar1);
      iVar2 = 0;
    }
  }
  uVar4 = hci_send_acl_packet(param_2 + 8 + iVar2);
  return uVar4;
}
