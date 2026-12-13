// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：goep_client_header_add_variable
// 地址：0x6eed8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void goep_client_header_add_variable
               (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_2c [16];

  linked_list_iterator_init(auStack_2c,&DAT_0016a8f8);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_2c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_2c);
  } while (*(ushort *)(iVar1 + 4) != param_1);
  iVar3 = iVar1 + 0x2c;
  if ((*(short *)(iVar1 + 0x16) == 0) &&
     (iVar3 = rfcomm_get_outgoing_buffer(), *(short *)(iVar1 + 0x16) == 0)) {
    uVar2 = rfcomm_get_max_frame_size(*(undefined2 *)(iVar1 + 0x18));
  }
  else {
    uVar2 = (uint)*(ushort *)(iVar1 + 0x1a);
  }
  obex_message_builder_header_add_variable(iVar3,uVar2,param_2,param_3,param_4);
  return;
}
