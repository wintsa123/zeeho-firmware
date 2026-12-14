// 功能：发送已构造的 GOEP/OBEX 请求：从出向缓冲读大端长度，按连接类型经 rfcomm_send_prepared 或 l2cap_send 发出并返回发送结果。
// 名称：goep_client_execute
// 地址：0x6f1f4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 goep_client_execute(uint param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_1c [12];

  linked_list_iterator_init(auStack_1c,&DAT_0016a8f8);
  do {
    iVar3 = linked_list_iterator_has_next(auStack_1c);
    if (iVar3 == 0) {
      return 2;
    }
    iVar3 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar3 + 4) != param_1);
  iVar4 = iVar3 + 0x2c;
  if (*(short *)(iVar3 + 0x16) == 0) {
    iVar4 = rfcomm_get_outgoing_buffer();
  }
  uVar2 = big_endian_read_16(iVar4,1);
  if (*(short *)(iVar3 + 0x16) == 0) {
    uVar1 = rfcomm_send_prepared(*(undefined2 *)(iVar3 + 0x18),uVar2);
  }
  else {
    uVar1 = l2cap_send(*(undefined2 *)(iVar3 + 0x18),iVar4);
  }
  return uVar1;
}
