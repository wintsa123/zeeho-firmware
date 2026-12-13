// 功能：功能未能确认；可见对 linked_list_iterator_init、linked_list_iterator_has_next 的调用。
// 名称：FUN_0005e19c
// 地址：0x5e19c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005e19c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_1c [16];

  linked_list_iterator_init(auStack_1c,&DAT_0015a2e4);
  do {
    iVar1 = linked_list_iterator_has_next(auStack_1c);
    if (iVar1 == 0) {
      bw_debug(0,"%s,line:[%d],null!","l2cap_rtx_timeout",0x4d6);
      return;
    }
    iVar1 = linked_list_iterator_next(auStack_1c);
  } while (((*(uint *)(iVar1 + 4) & 0xfffffffd) != 0) || (param_2 != iVar1));
  FUN_0005de54(iVar1,0x62);
  linked_list_remove(&DAT_0015a2e4,param_2);
  libMessageCancel(0x5e19d,param_2);
  libMessageCancel(0x5f659,param_2);
  libMessageCancel(0x5f6e9,param_2);
  btFree(param_2);
  return;
}
