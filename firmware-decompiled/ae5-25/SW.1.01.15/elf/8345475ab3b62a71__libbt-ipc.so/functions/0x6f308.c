// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：goep_client_request_create_connect
// 地址：0x6f308
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void goep_client_request_create_connect
               (uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_2c [12];

  linked_list_iterator_init(auStack_2c,&DAT_0016a8f8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_2c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_2c);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  linked_list_iterator_init(auStack_2c,&DAT_0016a8f8);
  do {
    iVar2 = linked_list_iterator_has_next(auStack_2c);
    if (iVar2 == 0) goto LAB_0006f364;
    iVar2 = linked_list_iterator_next(auStack_2c);
  } while (*(ushort *)(iVar2 + 4) != param_1);
  if (*(char *)(iVar2 + 0x15) != '\0') {
    rfcomm_reserve_packet_buffer();
  }
  *(undefined1 *)(iVar2 + 0x1c) = 0x80;
LAB_0006f364:
  uVar3 = (uint)*(ushort *)(iVar1 + 0x1a);
  iVar2 = iVar1 + 0x2c;
  if (uVar3 <= param_4) {
    param_4 = uVar3;
  }
  if (*(short *)(iVar1 + 0x16) == 0) {
    iVar2 = rfcomm_get_outgoing_buffer();
    if (*(short *)(iVar1 + 0x16) == 0) {
      uVar3 = rfcomm_get_max_frame_size(*(undefined2 *)(iVar1 + 0x18));
    }
    else {
      uVar3 = (uint)*(ushort *)(iVar1 + 0x1a);
    }
  }
  obex_message_builder_request_create_connect(iVar2,uVar3,param_2,param_3,param_4);
  return;
}
