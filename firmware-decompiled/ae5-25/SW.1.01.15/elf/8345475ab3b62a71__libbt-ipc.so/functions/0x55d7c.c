// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：hci_emit_event
// 地址：0x55d7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void hci_emit_event(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_2c [16];

  linked_list_iterator_init(auStack_2c,&DAT_00159b64);
  while (iVar1 = linked_list_iterator_has_next(auStack_2c), iVar1 != 0) {
    iVar1 = linked_list_iterator_next(auStack_2c);
    (**(code **)(iVar1 + 4))(param_1,param_2,param_3,param_4);
  }
  return;
}
