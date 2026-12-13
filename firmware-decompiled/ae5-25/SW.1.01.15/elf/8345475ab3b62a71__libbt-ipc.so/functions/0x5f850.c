// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：l2cap_ertm_set_busy
// 地址：0x5f850
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* l2cap_ertm_set_busy(unsigned short) */

undefined4 l2cap_ertm_set_busy(ushort param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];

  if (0x3f < param_1) {
    linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
    while (iVar1 = linked_list_iterator_has_next(auStack_1c), iVar1 != 0) {
      iVar1 = linked_list_iterator_next(auStack_1c);
      if (*(ushort *)(iVar1 + 8) == param_1) {
        if (*(char *)(iVar1 + 0x7b) == '\0') {
          *(undefined1 *)(iVar1 + 0x7b) = 1;
          *(undefined1 *)(iVar1 + 0x7e) = 1;
          FUN_0005ead4();
          return 0;
        }
        return 0;
      }
    }
  }
  return 0x5f;
}
