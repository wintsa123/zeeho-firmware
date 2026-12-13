// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_request_can_send_now_event
// 地址：0x5e9c0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_request_can_send_now_event(uint param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  code *pcVar7;
  uint uVar8;
  undefined1 auStack_24 [12];

  if (0x3f < param_1) {
    linked_list_iterator_init(auStack_24,&DAT_0015a2e4);
    do {
      iVar3 = linked_list_iterator_has_next(auStack_24);
      if (iVar3 == 0) {
        return;
      }
      iVar3 = linked_list_iterator_next(auStack_24);
      uVar8 = (uint)*(ushort *)(iVar3 + 8);
    } while (param_1 != uVar8);
    iVar4 = 1;
    *(undefined1 *)(iVar3 + 0x10) = 1;
    if (*(int *)(iVar3 + 0x5c) != 3) {
      FUN_0005e860();
      return;
    }
    bVar1 = *(byte *)(iVar3 + 0x6f);
    bVar2 = *(byte *)(iVar3 + 0x70);
    uVar6 = (uint)*(ushort *)(iVar3 + 0x50);
    if ((uint)*(ushort *)(iVar3 + 0x60) <= (uint)*(ushort *)(iVar3 + 0x50)) {
      uVar6 = (uint)*(ushort *)(iVar3 + 0x60);
    }
    if (uVar6 < *(ushort *)(iVar3 + 0x30)) {
      iVar4 = __aeabi_idiv(uVar6 + *(ushort *)(iVar3 + 0x30) + 1);
    }
    if (iVar4 <= (int)((uint)bVar1 - (uint)bVar2)) {
      pcVar7 = *(code **)(iVar3 + 0xc);
      *(undefined1 *)(iVar3 + 0x10) = 0;
      if (((pcVar7 != (code *)0x0) &&
          (puVar5 = (undefined1 *)btMalloc(5), puVar5 != (undefined1 *)0x0)) &&
         (iVar3 = blueware_create_event(puVar5,BLUEWARE_L2CAP_MORE_SPACE_IND_STRUCT,uVar8),
         iVar3 != 0)) {
        (*pcVar7)(*puVar5,uVar8,puVar5 + 1,4);
        btFree(puVar5);
      }
    }
  }
  return;
}
