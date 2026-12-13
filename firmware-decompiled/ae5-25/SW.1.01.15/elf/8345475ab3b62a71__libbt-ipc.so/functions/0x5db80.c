// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：lib_gap_get_connecting_nr
// 地址：0x5db80
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

int lib_gap_get_connecting_nr(void)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [16];

  iVar2 = 0;
  linked_list_iterator_init(auStack_1c,DAT_00159b68 + 0x7c);
  while (iVar1 = linked_list_iterator_has_next(auStack_1c), iVar1 != 0) {
    iVar1 = linked_list_iterator_next(auStack_1c);
    if (*(int *)(iVar1 + 0x10) - 1U < 6) {
      iVar2 = iVar2 + 1;
    }
  }
  return iVar2;
}
