// 功能：构造 GOEP/OBEX GET 请求：按 CID 找到连接并预留 RFCOMM 出向缓冲，调用 obex_message_builder_request_create_get 写入请求头。
// 名称：goep_client_request_create_get
// 地址：0x6eb30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void goep_client_request_create_get(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_24 [16];

  linked_list_iterator_init(auStack_24,&DAT_0016a8f8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_24);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_24);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  linked_list_iterator_init(auStack_24,&DAT_0016a8f8);
  do {
    iVar2 = linked_list_iterator_has_next(auStack_24);
    if (iVar2 == 0) goto LAB_0006eb84;
    iVar2 = linked_list_iterator_next(auStack_24);
  } while (*(ushort *)(iVar2 + 4) != param_1);
  if (*(char *)(iVar2 + 0x15) != '\0') {
    rfcomm_reserve_packet_buffer();
  }
  *(undefined1 *)(iVar2 + 0x1c) = 0x83;
LAB_0006eb84:
  iVar2 = iVar1 + 0x2c;
  if ((*(short *)(iVar1 + 0x16) == 0) &&
     (iVar2 = rfcomm_get_outgoing_buffer(), *(short *)(iVar1 + 0x16) == 0)) {
    uVar3 = rfcomm_get_max_frame_size(*(undefined2 *)(iVar1 + 0x18));
  }
  else {
    uVar3 = (uint)*(ushort *)(iVar1 + 0x1a);
  }
  obex_message_builder_request_create_get(iVar2,uVar3,*(undefined4 *)(iVar1 + 0x20));
  return;
}
