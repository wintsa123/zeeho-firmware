// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：FUN_0006ad7c
// 地址：0x6ad7c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0006ad7c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *extraout_r1;
  undefined1 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_2c [16];

  linked_list_iterator_init(auStack_2c,&DAT_00162e58);
  puVar3 = extraout_r1;
  do {
    iVar1 = linked_list_iterator_has_next(auStack_2c,puVar3);
    while( true ) {
      if (iVar1 == 0) {
        return;
      }
      uVar4 = linked_list_iterator_next(auStack_2c);
      puVar3 = (undefined1 *)((ulonglong)uVar4 >> 0x20);
      iVar1 = (int)uVar4;
      if ((((*(char *)(iVar1 + 0x2d) == '\0') || (*(char *)(iVar1 + 0x13) == '\0')) ||
          (-1 < (int)((uint)*(byte *)(*(int *)(iVar1 + 0xc) + 0x13) << 0x1f))) ||
         ((uVar4 = l2cap_can_send_packet_now(*(undefined2 *)(*(int *)(iVar1 + 0xc) + 0x10)),
          puVar3 = (undefined1 *)((ulonglong)uVar4 >> 0x20), (int)uVar4 == 0 ||
          (*(undefined1 *)(iVar1 + 0x2d) = 0, *(int *)(iVar1 + 4) == 0)))) break;
      puVar3 = BLUEWARE_RFC_MORE_SPACE_IND_STRUCT;
      puVar2 = (undefined1 *)btMalloc(5);
      if ((puVar2 == (undefined1 *)0x0) ||
         (uVar4 = blueware_create_event
                            (puVar2,BLUEWARE_RFC_MORE_SPACE_IND_STRUCT,*(undefined2 *)(iVar1 + 0x10)
                            ), puVar3 = (undefined1 *)((ulonglong)uVar4 >> 0x20), (int)uVar4 == 0))
      break;
      (**(code **)(iVar1 + 4))(*puVar2,*(undefined2 *)(iVar1 + 0x10),puVar2 + 1,4);
      btFree(puVar2);
      iVar1 = linked_list_iterator_has_next(auStack_2c);
    }
  } while( true );
}
