// 功能：功能未能确认；可见对 little_endian_read_16、hci_can_send_prepared_acl_packet_now 的调用。
// 名称：hci_send_blocked_acl_fragment
// 地址：0x56e64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int hci_send_blocked_acl_fragment(void)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined2 auStack_2c [8];

  iVar3 = DAT_00159b68;
  if ((*(int *)(DAT_00159b68 + 0x70) == 2) && (*(short *)(DAT_00159b68 + 0x32c) != 0)) {
    uVar6 = little_endian_read_16(DAT_00159b68 + 0x81,0);
    iVar7 = hci_can_send_prepared_acl_packet_now(uVar6 & 0xfff);
    iVar3 = 0;
    if (iVar7 != 0) {
      iVar7 = hci_connection_for_handle(uVar6 & 0xfff);
      iVar3 = DAT_00159b68;
      if (iVar7 == 0) {
        *(undefined2 *)(DAT_00159b68 + 0x32c) = 0;
        *(undefined2 *)(iVar3 + 0x32a) = 0;
        return 0;
      }
      uVar6 = (uint)*(ushort *)(DAT_00159b68 + 0x330);
      iVar3 = hci_is_le_connection();
      if ((iVar3 != 0) && (*(ushort *)(DAT_00159b68 + 0x332) != 0)) {
        uVar6 = (uint)*(ushort *)(DAT_00159b68 + 0x332);
      }
      iVar3 = 0;
      do {
        sVar1 = *(short *)(DAT_00159b68 + 0x32a);
        iVar3 = iVar3 + 1;
        uVar10 = (uint)(ushort)(sVar1 - 4);
        uVar9 = (uint)(ushort)(*(short *)(DAT_00159b68 + 0x32c) - sVar1);
        uVar2 = uVar6;
        if (uVar9 <= uVar6) {
          uVar2 = uVar9;
        }
        if (uVar10 != 0) {
          uVar5 = little_endian_read_16(DAT_00159b68 + 0x81,0);
          little_endian_store_16(DAT_00159b68 + 0x81,uVar10,uVar5 & 0xcfff | 0x1000);
        }
        little_endian_store_16(DAT_00159b68 + 0x81,sVar1 + -2,uVar2);
        iVar4 = DAT_00159b68;
        iVar8 = uVar10 + 0x81 + DAT_00159b68;
        *(char *)(iVar7 + 0x14) = *(char *)(iVar7 + 0x14) + '\x01';
        iVar8 = (**(code **)(*(int *)(iVar4 + 4) + 0x18))(2,iVar8,uVar2 + 4);
        iVar4 = DAT_00159b68;
        if (iVar8 != 0) {
          *(char *)(iVar7 + 0x14) = *(char *)(iVar7 + 0x14) + -1;
          iVar7 = DAT_00159b68;
          if (iVar3 == 1) {
            *(undefined2 *)(DAT_00159b68 + 0x32c) = 0;
            *(undefined2 *)(iVar7 + 0x32a) = 0;
            return iVar8;
          }
          return 0;
        }
        if (uVar9 <= uVar6) {
          iVar3 = *(int *)(DAT_00159b68 + 4);
          *(undefined2 *)(DAT_00159b68 + 0x32a) = 0;
          *(undefined2 *)(iVar4 + 0x32c) = 0;
          if (*(int *)(iVar3 + 0x14) == 0) {
            auStack_2c[0] = 0x60;
            hci_release_packet_buffer();
            hci_emit_event(4,0,auStack_2c,2);
            return 0;
          }
          return 0;
        }
        *(short *)(DAT_00159b68 + 0x32a) = (short)uVar2 + *(short *)(DAT_00159b68 + 0x32a);
        iVar4 = hci_can_send_prepared_acl_packet_now(*(undefined2 *)(iVar7 + 10));
      } while (iVar4 != 0);
      return 0;
    }
  }
  return iVar3;
}
