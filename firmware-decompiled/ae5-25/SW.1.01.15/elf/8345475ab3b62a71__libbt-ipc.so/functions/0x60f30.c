// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_can_create_channel
// 地址：0x60f30
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 l2cap_can_create_channel(void *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [12];

  linked_list_iterator_init(auStack_24,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_24);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = linked_list_iterator_next(auStack_24);
    iVar2 = memcmp((void *)(iVar1 + 0x1c),param_1,6);
  } while (((iVar2 != 0) || (*(ushort *)(iVar1 + 0x34) != param_2)) ||
          (9 < *(int *)(iVar1 + 0x14) - 2U));
  uVar3 = bd_addr_to_str(param_1);
  bw_debug(0,"l2cap-connecting-busy %s,stat:%d",uVar3,*(undefined4 *)(iVar1 + 0x14));
  return 0x55;
}
