// 功能：功能未能确认；可见对 l2cap_can_send_packet_now、l2cap_reserve_packet_buffer 的调用。
// 名称：rfcomm_send_local_line_status
// 地址：0x6cb54
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int rfcomm_send_local_line_status(uint param_1,undefined1 param_2)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int *piVar5;
  int iVar6;
  undefined4 local_14;

  piVar5 = (int *)DAT_00162e58;
  while( true ) {
    if (piVar5 == (int *)0x0) {
      return 0;
    }
    if (*(ushort *)(piVar5 + 4) == param_1) break;
    piVar5 = (int *)*piVar5;
  }
  iVar6 = piVar5[3];
  cVar1 = *(char *)(iVar6 + 0x1c);
  local_14 = CONCAT13(param_2,CONCAT12(*(char *)((int)piVar5 + 0x12) << 2 | 3,0x553));
  iVar3 = l2cap_can_send_packet_now(*(undefined2 *)(iVar6 + 0x10));
  if (iVar3 == 0) {
    return 0x59;
  }
  l2cap_reserve_packet_buffer();
  pbVar4 = (byte *)l2cap_get_outgoing_buffer();
  pbVar4[1] = 0xef;
  *pbVar4 = cVar1 << 1 | 1;
  *(undefined4 *)(pbVar4 + 3) = local_14;
  pbVar4[2] = 9;
  bVar2 = crc8_calc(pbVar4,2);
  pbVar4[7] = bVar2;
  iVar3 = l2cap_send_prepared(*(undefined2 *)(iVar6 + 0x10),8);
  if (iVar3 != 0) {
    l2cap_release_packet_buffer();
  }
  return iVar3;
}
