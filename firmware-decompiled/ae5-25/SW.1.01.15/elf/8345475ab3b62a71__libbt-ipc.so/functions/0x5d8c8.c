// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：lib_gap_disconnect_except_address
// 地址：0x5d8c8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_disconnect_except_address(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [16];

  linked_list_iterator_init(auStack_24,DAT_00159b68 + 0x7c);
LAB_0005d8e0:
  do {
    iVar1 = linked_list_iterator_has_next(auStack_24);
    while( true ) {
      if (iVar1 == 0) {
        FUN_00058010();
        return;
      }
      iVar1 = linked_list_iterator_next(auStack_24);
      iVar2 = memcmp((void *)(iVar1 + 4),param_1,6);
      if (((iVar2 == 0) || (*(int *)(iVar1 + 0xc) != 0xff)) || (*(int *)(iVar1 + 0x10) == 10))
      goto LAB_0005d8e0;
      if (*(int *)(iVar1 + 0x10) == 0) break;
      *(undefined4 *)(iVar1 + 0x10) = 8;
      iVar1 = linked_list_iterator_has_next(auStack_24);
    }
    FUN_000564d0(iVar1,2);
  } while( true );
}
