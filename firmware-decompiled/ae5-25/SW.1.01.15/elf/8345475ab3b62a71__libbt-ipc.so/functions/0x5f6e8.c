// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：FUN_0005f6e8
// 地址：0x5f6e8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005f6e8(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_1c [16];

  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar2 = linked_list_iterator_has_next(auStack_1c);
    if (iVar2 == 0) {
      bw_debug(0,"%s,line:[%d],null!","l2cap_ertm_monitor_timeout_callback",0xea);
      return;
    }
    iVar2 = linked_list_iterator_next(auStack_1c);
  } while (((*(uint *)(iVar2 + 4) & 0xfffffffd) != 0) || (param_2 != iVar2));
  iVar2 = *(int *)(param_2 + 0x88) + (uint)*(byte *)(param_2 + 0x72) * 0xc;
  bVar1 = *(byte *)(iVar2 + 7);
  if (bVar1 < *(byte *)(param_2 + 0x6c)) {
    *(byte *)(iVar2 + 7) = bVar1 + 1;
    *(undefined1 *)(param_2 + 0x71) = 0;
    *(undefined1 *)(param_2 + 0x74) = *(undefined1 *)(param_2 + 0x72);
    libMessageSendLater(0x5f6e9,param_2,*(undefined2 *)(param_2 + 100));
    *(undefined1 *)(param_2 + 0x7d) = 1;
  }
  else {
    *(undefined4 *)(param_2 + 0x14) = 0x12;
  }
  FUN_0005ead4();
  return;
}
