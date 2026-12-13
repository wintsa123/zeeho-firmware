// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：FUN_0005e238
// 地址：0x5e238
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005e238(void *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [12];

  linked_list_iterator_init(auStack_24,&DAT_0015a2e4);
  while (iVar1 = linked_list_iterator_has_next(auStack_24), iVar1 != 0) {
    while ((iVar1 = linked_list_iterator_next(auStack_24), (*(uint *)(iVar1 + 4) & 0xfffffffd) == 0
           && (iVar2 = memcmp((void *)(iVar1 + 0x1c),param_1,6), iVar2 == 0))) {
      if (*(int *)(iVar1 + 0x14) - 2U < 2) {
        *(undefined4 *)(iVar1 + 0x14) = 0x18;
      }
      iVar1 = linked_list_iterator_has_next(auStack_24);
      if (iVar1 == 0) goto LAB_0005e2a8;
    }
  }
LAB_0005e2a8:
  do {
    linked_list_iterator_init(auStack_24,&DAT_0015a2e4);
    do {
      iVar1 = linked_list_iterator_has_next(auStack_24);
      if (iVar1 == 0) {
        return;
      }
      iVar1 = linked_list_iterator_next(auStack_24);
    } while (((*(uint *)(iVar1 + 4) & 0xfffffffd) != 0) || (*(int *)(iVar1 + 0x14) != 0x18));
    FUN_0005de54(iVar1,param_2);
    linked_list_remove(&DAT_0015a2e4,iVar1);
    libMessageCancel(0x5e19d,iVar1);
    libMessageCancel(0x5f659,iVar1);
    libMessageCancel(0x5f6e9,iVar1);
    btFree(iVar1);
  } while( true );
}
