// 功能：发送指定 ERTM 发送队列项：预留 ACL 缓冲、写含 SAR/ReqSeq 的增强控制头、启动重传定时器后调用 l2cap_send_prepared。
// 名称：FUN_0005e7d8
// 地址：0x5e7d8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005e7d8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x88);
  hci_reserve_packet_buffer();
  iVar1 = hci_get_outgoing_packet_buffer();
  iVar2 = iVar3 + param_2 * 0xc;
  little_endian_store_16
            (iVar1,8,(param_3 << 7 | (uint)*(byte *)(param_1 + 0x7a) << 8 |
                      (uint)*(byte *)(iVar2 + 6) << 1 |
                     (*(uint *)(iVar3 + param_2 * 0xc) & 0xffff) << 0xe) & 0xffff);
  memcpy((void *)(iVar1 + 10),
         (void *)(param_2 * (uint)*(ushort *)(param_1 + 0x60) + *(int *)(param_1 + 0x98)),
         (uint)*(ushort *)(iVar2 + 4));
  libMessageSendLater(0x5f659,param_1,*(undefined2 *)(param_1 + 0x62));
  l2cap_send_prepared(*(undefined2 *)(param_1 + 8),*(short *)(iVar2 + 4) + 2);
  return;
}
