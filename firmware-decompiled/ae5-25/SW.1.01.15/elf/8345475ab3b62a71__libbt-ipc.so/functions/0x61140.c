// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_decline_connection
// 地址：0x61140
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void l2cap_decline_connection(uint param_1,uint param_2)

{
  int iVar1;
  undefined1 auStack_1c [12];

  if (99 < param_2) {
    param_2 = param_2 - 99;
  }
  if (0x3f < param_1) {
    linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
    while (iVar1 = linked_list_iterator_has_next(auStack_1c), iVar1 != 0) {
      iVar1 = linked_list_iterator_next(auStack_1c);
      if (*(ushort *)(iVar1 + 8) == param_1) {
        *(char *)(iVar1 + 0x3c) = (char)param_2;
        *(undefined4 *)(iVar1 + 0x14) = 0x10;
        FUN_0005ead4();
        return;
      }
    }
  }
  return;
}
