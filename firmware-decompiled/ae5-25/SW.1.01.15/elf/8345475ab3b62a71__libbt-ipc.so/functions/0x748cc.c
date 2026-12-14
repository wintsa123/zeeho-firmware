// 功能：向指定句柄发送无响应 GATT 写：在连接已绑定且发送窗口可用时，按 MTU 限制构造 0x52 ATT 报文提交；忙或超长则返回错误码。
// 名称：lib_gatt_client_write_without_response
// 地址：0x748cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
lib_gatt_client_write_without_response(uint param_1,undefined4 param_2,size_t param_3,void *param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;

  iVar5 = DAT_00174d28;
  if (DAT_00174d38 == param_1) {
    if (DAT_00174d28 != 0) {
      return 0x6c;
    }
    uVar7 = (uint)DAT_00174d42;
    uVar3 = l2cap_max_le_mtu(0x6c);
    if (uVar3 < uVar7) goto LAB_00074976;
  }
  else {
    if ((DAT_00174d28 != 0) || (iVar2 = hci_connection_for_handle(), iVar2 == 0)) {
      return 0x57;
    }
    DAT_00174d48 = iVar5;
    DAT_00174d44 = 0;
    DAT_00174d38 = (ushort)param_1;
    DAT_00174d42 = 0x17;
    DAT_00174d28 = iVar5;
    uVar3 = l2cap_max_le_mtu();
    if (uVar3 < 0x17) {
LAB_00074976:
      uVar3 = l2cap_max_le_mtu();
      goto LAB_00074916;
    }
  }
  uVar3 = (uint)DAT_00174d42;
LAB_00074916:
  if ((int)param_3 < (int)(uVar3 - 2)) {
    iVar5 = lib_gatt_client_can_send_now(DAT_00174d38);
    uVar1 = DAT_00174d38;
    if (iVar5 == 0) {
      return 0x6b;
    }
    l2cap_reserve_packet_buffer();
    puVar6 = (undefined1 *)l2cap_get_outgoing_buffer();
    *puVar6 = 0x52;
    little_endian_store_16(puVar6,1,param_2);
    memcpy(puVar6 + 3,param_4,param_3);
    l2cap_send_prepared_connectionless(uVar1,4,param_3 + 3 & 0xffff);
    uVar4 = 0;
  }
  else {
    uVar4 = 0x6e;
  }
  return uVar4;
}
