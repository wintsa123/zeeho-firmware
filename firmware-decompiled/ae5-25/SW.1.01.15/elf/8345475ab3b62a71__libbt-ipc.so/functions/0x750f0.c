// 功能：功能未能确认；可见对 hci_add_event_handler、linked_list_iterator_init 的调用。
// 名称：lib_le_central_init
// 地址：0x750f0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x000611d6) */

void lib_le_central_init(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  undefined1 auStack_1c [16];

  pvVar2 = memset(&DAT_00174d20,0,0x78);
  *(undefined4 *)((int)pvVar2 + 0xc) = param_1;
  *(undefined4 *)((int)pvVar2 + 4) = 0x72899;
  *(undefined2 *)((int)pvVar2 + 0x22) = 0x17;
  *(undefined2 *)((int)pvVar2 + 0x24) = 0;
  *(undefined2 *)((int)pvVar2 + 0x18) = 0;
  hci_add_event_handler();
  DAT_00174ae0 = 0x72bb5;
  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(short *)(iVar1 + 8) != 4);
  *(undefined **)(iVar1 + 0xc) = &UNK_000707b1;
  return;
}
