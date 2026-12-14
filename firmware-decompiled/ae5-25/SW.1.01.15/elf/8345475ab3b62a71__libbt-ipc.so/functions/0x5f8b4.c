// 功能：将指定 CID 的 ERTM 信道由忙恢复为就绪：清忙标记、置重传/发送标志并驱动状态机。
// 名称：l2cap_ertm_set_ready
// 地址：0x5f8b4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* l2cap_ertm_set_ready(unsigned short) */

undefined1 l2cap_ertm_set_ready(ushort param_1)

{
  int iVar1;
  undefined1 auStack_1c [16];

  if (param_1 < 0x40) {
    return 0x5f;
  }
  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return 0x5f;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (*(ushort *)(iVar1 + 8) != param_1);
  if (*(char *)(iVar1 + 0x7b) == '\0') {
    return 0;
  }
  *(undefined1 *)(iVar1 + 0x7b) = 0;
  *(undefined1 *)(iVar1 + 0x7d) = 1;
  FUN_0005ead4();
  return 0;
}
