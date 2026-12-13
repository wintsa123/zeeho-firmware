// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：goep_client_packet_send
// 地址：0x6f260
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined1 goep_client_packet_send(uint param_1,void *param_2,size_t param_3)

{
  short sVar1;
  undefined2 uVar2;
  undefined1 uVar3;
  undefined2 uVar4;
  int iVar5;
  void *__dest;
  undefined1 auStack_24 [12];

  linked_list_iterator_init(auStack_24,&DAT_0016a8f8);
  do {
    iVar5 = linked_list_iterator_has_next(auStack_24);
    if (iVar5 == 0) {
      return 2;
    }
    iVar5 = linked_list_iterator_next(auStack_24);
  } while (*(ushort *)(iVar5 + 4) != param_1);
  __dest = (void *)(iVar5 + 0x2c);
  if (*(short *)(iVar5 + 0x16) == 0) {
    __dest = (void *)rfcomm_get_outgoing_buffer();
    memcpy(__dest,param_2,param_3);
    sVar1 = *(short *)(iVar5 + 0x16);
  }
  else {
    memcpy(__dest,param_2,param_3);
    sVar1 = *(short *)(iVar5 + 0x16);
  }
  if (sVar1 == 0) {
    rfcomm_reserve_packet_buffer();
    uVar2 = *(undefined2 *)(iVar5 + 0x18);
    uVar4 = big_endian_read_16(__dest,1);
    uVar3 = rfcomm_send_prepared(uVar2,uVar4);
    return uVar3;
  }
  uVar2 = *(undefined2 *)(iVar5 + 0x18);
  uVar4 = big_endian_read_16(__dest,1);
  uVar3 = l2cap_send(uVar2,__dest,uVar4);
  return uVar3;
}
