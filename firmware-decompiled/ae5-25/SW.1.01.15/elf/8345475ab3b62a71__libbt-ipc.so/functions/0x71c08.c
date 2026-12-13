// 功能：功能未能确认；可见对 l2cap_max_le_mtu、l2cap_reserve_packet_buffer 的调用。
// 名称：FUN_00071c08
// 地址：0x71c08
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00071c08(void)

{
  undefined2 uVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;

  uVar2 = DAT_00174d6a;
  uVar1 = DAT_00174d38;
  uVar6 = (uint)DAT_00174d42;
  uVar7 = (uint)DAT_00174d6c;
  uVar4 = l2cap_max_le_mtu();
  if (uVar4 < uVar6) {
    uVar4 = l2cap_max_le_mtu();
  }
  else {
    uVar4 = (uint)DAT_00174d42;
  }
  iVar3 = DAT_00174d70;
  if (DAT_00174d6c < DAT_00174d6e) {
    uVar4 = uVar4 - 5 & 0xffff;
    if ((ushort)(DAT_00174d6e - DAT_00174d6c) <= uVar4) {
      uVar4 = (uint)(ushort)(DAT_00174d6e - DAT_00174d6c);
    }
    uVar6 = uVar4 + 5 & 0xffff;
  }
  else {
    uVar6 = 5;
    uVar4 = 0;
  }
  l2cap_reserve_packet_buffer();
  puVar5 = (undefined1 *)l2cap_get_outgoing_buffer();
  *puVar5 = 0x16;
  little_endian_store_16(puVar5,1,uVar2);
  little_endian_store_16(puVar5,3,uVar7);
  memcpy(puVar5 + 5,(void *)(iVar3 + uVar7),uVar4);
  l2cap_send_prepared_connectionless(uVar1,4,uVar6);
  return;
}
