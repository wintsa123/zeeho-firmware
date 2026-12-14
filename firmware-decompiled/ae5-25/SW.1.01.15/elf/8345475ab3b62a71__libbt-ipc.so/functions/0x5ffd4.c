// 功能：按 MTU 检查后发送带额外头部的 L2CAP 数据：把主负载与头部分别复制到出站缓冲并调用 l2cap_send_prepared。
// 名称：l2cap_send_with_header
// 地址：0x5ffd4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int l2cap_send_with_header(uint param_1,void *param_2,size_t param_3,void *param_4,ushort param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_2c [12];

  if (param_1 < 0x40) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x60076);
    (*pcVar1)();
  }
  linked_list_iterator_init(auStack_2c,&DAT_0015a2e4);
  do {
    iVar2 = linked_list_iterator_has_next(auStack_2c);
    iVar3 = 0;
    if (iVar2 == 0) break;
    iVar3 = linked_list_iterator_next(auStack_2c);
  } while (*(ushort *)(iVar3 + 8) != param_1);
  uVar4 = param_5 + param_3;
  if ((int)(uint)*(ushort *)(iVar3 + 0x30) < (int)uVar4) {
    iVar3 = 0x61;
  }
  else {
    iVar3 = hci_can_send_acl_packet_now(*(undefined2 *)(iVar3 + 0x28));
    if (iVar3 == 0) {
      return 0x59;
    }
    hci_reserve_packet_buffer();
    iVar3 = hci_get_outgoing_packet_buffer();
    memcpy((void *)(iVar3 + 8),param_2,param_3);
    memcpy((void *)(iVar3 + param_3 + 8),param_4,(uint)param_5);
    iVar2 = l2cap_send_prepared(param_1,uVar4 & 0xffff);
    iVar3 = 0;
    if (iVar2 != 0) {
      hci_release_packet_buffer();
      return iVar2;
    }
  }
  return iVar3;
}
