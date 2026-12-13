// 功能：功能未能确认；可见对 l2cap_can_send_packet_now、l2cap_reserve_packet_buffer 的调用。
// 名称：FUN_0006aba8
// 地址：0x6aba8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006aba8(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;

  iVar7 = *(int *)(param_1 + 0xc);
  iVar6 = (uint)*(byte *)(param_1 + 0x15) + param_2;
  cVar1 = *(char *)(param_1 + 0x12);
  if (iVar6 < 0x100) {
    uVar5 = (undefined1)iVar6;
  }
  else {
    uVar5 = 0xff;
  }
  *(undefined1 *)(param_1 + 0x15) = uVar5;
  cVar2 = *(char *)(iVar7 + 0x1c);
  iVar6 = l2cap_can_send_packet_now(*(undefined2 *)(iVar7 + 0x10));
  if (iVar6 != 0) {
    l2cap_reserve_packet_buffer();
    pbVar4 = (byte *)l2cap_get_outgoing_buffer();
    pbVar4[3] = (byte)param_2;
    *pbVar4 = cVar1 << 2 | cVar2 << 1 | 1;
    pbVar4[1] = 0xff;
    pbVar4[2] = 1;
    bVar3 = crc8_calc(pbVar4,2);
    pbVar4[4] = bVar3;
    iVar6 = l2cap_send_prepared(*(undefined2 *)(iVar7 + 0x10),5);
    if (iVar6 != 0) {
      l2cap_release_packet_buffer();
      return;
    }
  }
  return;
}
