// 功能：LE 服务端发送 ATT Notification(0x1b)：检查可发送状态后分配 L2CAP 出包缓冲，写入属性句柄和值并按连接 MTU 截断负载。
// 名称：le_server_notify
// 地址：0x71b64
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 le_server_notify(undefined4 param_1,void *param_2,size_t param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;

  iVar2 = lib_gatt_server_can_send_now(DAT_00174b08);
  if (iVar2 == 0) {
    return 0x59;
  }
  l2cap_reserve_packet_buffer();
  puVar3 = (undefined1 *)l2cap_get_outgoing_buffer();
  *puVar3 = 0x1b;
  little_endian_store_16(puVar3,1,param_1);
  uVar4 = (uint)DAT_00174b12;
  if ((int)param_3 < (int)(uVar4 - 2)) {
    uVar4 = param_3 + 3 & 0xffff;
  }
  else {
    param_3 = uVar4 - 3 & 0xffff;
  }
  memcpy(puVar3 + 3,param_2,param_3);
  uVar1 = l2cap_send_prepared_connectionless(DAT_00174b08,4,uVar4);
  return uVar1;
}
