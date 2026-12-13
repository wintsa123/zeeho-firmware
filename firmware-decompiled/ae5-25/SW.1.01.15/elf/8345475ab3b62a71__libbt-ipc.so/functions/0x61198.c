// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_register_fixed_channel
// 地址：0x61198
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_register_fixed_channel(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_1c [12];

  if (0x3f < param_2) {
    return;
  }
  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 8) != param_2);
  *(undefined4 *)(iVar1 + 0xc) = param_1;
  return;
}
