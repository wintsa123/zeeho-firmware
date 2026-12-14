// 功能：判断指定蓝牙地址是否存在已连接的 BR/EDR 连接：链表中存在地址匹配、类型 0xff 且状态 7 的记录返回 1，否则返回 0。
// 名称：lib_gap_get_connection_state
// 地址：0x5dc04
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_gap_get_connection_state(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_1c [12];

  linked_list_iterator_init(auStack_1c,DAT_00159b68 + 0x7c);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
    iVar2 = memcmp((void *)(iVar1 + 4),param_1,6);
  } while (((iVar2 != 0) || (*(int *)(iVar1 + 0xc) != 0xff)) || (*(int *)(iVar1 + 0x10) != 7));
  return 1;
}
