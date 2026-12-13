// 功能：功能未能确认；可见对 l2cap_can_send_packet_now、l2cap_reserve_packet_buffer 的调用。
// 名称：rfcomm_query_port_configuration
// 地址：0x6cd2c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int rfcomm_query_port_configuration(uint param_1)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;

  piVar6 = (int *)DAT_00162e58;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      return 0;
    }
    if (*(ushort *)(piVar6 + 4) == param_1) break;
    piVar6 = (int *)*piVar6;
  }
  iVar7 = piVar6[3];
  cVar1 = *(char *)((int)piVar6 + 0x12);
  cVar2 = *(char *)(iVar7 + 0x1c);
  iVar4 = l2cap_can_send_packet_now(*(undefined2 *)(iVar7 + 0x10));
  if (iVar4 == 0) {
    return 0x59;
  }
  l2cap_reserve_packet_buffer();
  pbVar5 = (byte *)l2cap_get_outgoing_buffer();
  pbVar5[1] = 0xef;
  *pbVar5 = cVar2 << 1 | 1;
  pbVar5[5] = cVar1 << 2 | 3;
  pbVar5[2] = 7;
  pbVar5[3] = 0x93;
  pbVar5[4] = 3;
  bVar3 = crc8_calc(pbVar5,2);
  pbVar5[6] = bVar3;
  iVar4 = l2cap_send_prepared(*(undefined2 *)(iVar7 + 0x10),7);
  if (iVar4 != 0) {
    l2cap_release_packet_buffer();
  }
  return iVar4;
}
