// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：FUN_0005e860
// 地址：0x5e860
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005e860(void)

{
  char cVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 *puVar4;
  byte bVar5;
  int iVar6;
  code *pcVar7;
  bool bVar8;
  undefined1 auStack_34 [16];

LAB_0005e878:
  do {
    linked_list_iterator_init(auStack_34,&DAT_0015a2e4);
LAB_0005e880:
    do {
      iVar3 = linked_list_iterator_has_next(auStack_34);
      while( true ) {
        if (iVar3 == 0) {
          return;
        }
        iVar3 = linked_list_iterator_next(auStack_34);
        iVar6 = *(int *)(iVar3 + 4);
        if (iVar6 == 1) break;
        if (iVar6 == 3) {
          if (*(char *)(iVar3 + 0x10) == '\0') goto LAB_0005e880;
          iVar6 = hci_can_send_acl_le_packet_now();
          bVar8 = iVar6 != 0;
          goto LAB_0005e8b8;
        }
        if (iVar6 != 0) goto LAB_0005e880;
        if (*(int *)(iVar3 + 0x5c) != 3) break;
        bVar5 = *(byte *)(iVar3 + 0x6a);
        if (*(byte *)(iVar3 + 0x70) <= *(byte *)(iVar3 + 0x6a)) {
          bVar5 = *(byte *)(iVar3 + 0x70);
        }
        if (*(byte *)(iVar3 + 0x71) < bVar5) goto LAB_0005e8ae;
        iVar3 = linked_list_iterator_has_next(auStack_34);
      }
      if (*(char *)(iVar3 + 0x10) == '\0') goto LAB_0005e880;
LAB_0005e8ae:
      iVar6 = hci_can_send_acl_classic_packet_now();
      bVar8 = false;
      if (iVar6 != 0) {
        bVar8 = true;
      }
LAB_0005e8b8:
    } while (!bVar8);
    linked_list_remove(&DAT_0015a2e4,iVar3);
    linked_list_add_tail(&DAT_0015a2e4,iVar3);
    iVar6 = *(int *)(iVar3 + 4);
    if ((iVar6 != 1) && (iVar6 != 3)) goto code_r0x0005e8d8;
    pcVar7 = *(code **)(iVar3 + 0xc);
    *(undefined1 *)(iVar3 + 0x10) = 0;
  } while (pcVar7 == (code *)0x0);
  goto LAB_0005e8f2;
code_r0x0005e8d8:
  if (iVar6 == 0) {
    if (*(int *)(iVar3 + 0x5c) == 3) {
      cVar1 = *(char *)(iVar3 + 0x74);
      *(char *)(iVar3 + 0x71) = *(char *)(iVar3 + 0x71) + '\x01';
      *(char *)(iVar3 + 0x74) = cVar1 + '\x01';
      if (*(byte *)(iVar3 + 0x6f) <= (byte)(cVar1 + 1U)) {
        *(undefined1 *)(iVar3 + 0x74) = 0;
      }
      FUN_0005e7d8(iVar3,cVar1,0);
    }
    else {
      pcVar7 = *(code **)(iVar3 + 0xc);
      *(undefined1 *)(iVar3 + 0x10) = 0;
      if (pcVar7 != (code *)0x0) {
LAB_0005e8f2:
        uVar2 = *(undefined2 *)(iVar3 + 8);
        puVar4 = (undefined1 *)btMalloc(5);
        if ((puVar4 != (undefined1 *)0x0) &&
           (iVar3 = blueware_create_event(puVar4,BLUEWARE_L2CAP_MORE_SPACE_IND_STRUCT,uVar2),
           iVar3 != 0)) {
          (*pcVar7)(*puVar4,uVar2,puVar4 + 1,4);
          btFree(puVar4);
        }
      }
    }
  }
  goto LAB_0005e878;
}
