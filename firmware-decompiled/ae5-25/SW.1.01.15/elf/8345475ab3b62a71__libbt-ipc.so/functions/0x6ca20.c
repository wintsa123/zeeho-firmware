// 功能：发送预置的 RFCOMM UIH 数据帧：按 CID 查信道、校验信用与长度、写地址/控制/长度与 FCS 后调用 l2cap_send_prepared 并扣减信用。
// 名称：rfcomm_send_prepared
// 地址：0x6ca20
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int rfcomm_send_prepared(uint param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  int *piVar6;

  piVar6 = (int *)DAT_00162e58;
  while( true ) {
    if (piVar6 == (int *)0x0) {
      return 0x77;
    }
    if (*(ushort *)(piVar6 + 4) == param_1) break;
    piVar6 = (int *)*piVar6;
  }
  if (*(ushort *)((int)piVar6 + 0x22) < param_2) {
    return 0x78;
  }
  iVar4 = 0x79;
  if (*(char *)((int)piVar6 + 0x13) != '\0') {
    if ((int)((uint)*(byte *)(piVar6[3] + 0x13) << 0x1f) < 0) {
      iVar4 = l2cap_can_send_prepared_packet_now(*(undefined2 *)(piVar6[3] + 0x10));
      if (iVar4 == 0) {
        iVar4 = 0x59;
      }
      else {
        if (param_2 != 0) {
          *(char *)((int)piVar6 + 0x13) = *(char *)((int)piVar6 + 0x13) + -1;
        }
        iVar4 = piVar6[3];
        cVar1 = *(char *)((int)piVar6 + 0x12);
        cVar2 = *(char *)(iVar4 + 0x1c);
        pbVar5 = (byte *)l2cap_get_outgoing_buffer();
        pbVar5[1] = 0xef;
        *pbVar5 = cVar1 << 2 | cVar2 << 1 | 1;
        pbVar5[2] = (byte)(param_2 << 1);
        pbVar5[3] = (byte)((int)param_2 >> 7);
        bVar3 = crc8_calc(pbVar5,2);
        pbVar5[param_2 + 4 & 0xffff] = bVar3;
        iVar4 = l2cap_send_prepared(*(undefined2 *)(iVar4 + 0x10),param_2 + 5 & 0xffff);
        if ((iVar4 != 0) && (param_2 != 0)) {
          *(char *)((int)piVar6 + 0x13) = *(char *)((int)piVar6 + 0x13) + '\x01';
        }
      }
    }
    else {
      iVar4 = 0x7a;
    }
  }
  return iVar4;
}
