// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：FUN_0005f658
// 地址：0x5f658
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005f658(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_1c [12];

  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      bw_debug(0,"%s,line:[%d],null!","l2cap_ertm_retransmission_timeout_callback",0x108);
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (((*(uint *)(iVar1 + 4) & 0xfffffffd) != 0) || (param_2 != iVar1));
  *(undefined1 *)(*(int *)(param_2 + 0x88) + (uint)*(byte *)(param_2 + 0x72) * 0xc + 7) = 1;
  *(undefined1 *)(param_2 + 0x71) = 0;
  *(undefined1 *)(param_2 + 0x74) = *(undefined1 *)(param_2 + 0x72);
  libMessageSendLater(0x5f6e9,param_2,*(undefined2 *)(param_2 + 100));
  *(undefined1 *)(param_2 + 0x7d) = 1;
  FUN_0005ead4();
  return;
}
