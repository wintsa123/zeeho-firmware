// 功能：取消正在进行的 LE 连接：扫描连接链表定位 LE 且状态小于 2 的记录，建立中则改为状态 2 由状态机取消，否则上报 LE 连接完成失败事件并删除该记录。
// 名称：lib_gap_le_connect_cancel
// 地址：0x59860
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 lib_gap_le_connect_cancel(void)

{
  int iVar1;
  int *piVar2;
  undefined1 local_30;
  undefined1 auStack_2f [27];

  piVar2 = *(int **)(DAT_00159b68 + 0x7c);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar1 = hci_is_le_connection(piVar2);
    if ((iVar1 != 0) && ((uint)piVar2[4] < 2)) break;
    piVar2 = (int *)*piVar2;
  }
  if (piVar2[4] != 0) {
    piVar2[4] = 2;
    FUN_00058010();
    return 0;
  }
  iVar1 = blueware_create_event
                    (&local_30,HCI_EVENT_LE_META_STRUCT,1,2,0,0,*(undefined1 *)(piVar2 + 3),
                     piVar2 + 1,0,0,0,0);
  if (iVar1 != 0) {
    hci_emit_event(local_30,0,auStack_2f,0x15);
  }
  linked_list_remove(DAT_00159b68 + 0x7c,piVar2);
  btFree(piVar2);
  return 0;
}
