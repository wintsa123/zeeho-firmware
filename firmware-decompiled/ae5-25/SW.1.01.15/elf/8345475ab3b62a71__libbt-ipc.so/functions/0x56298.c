// 功能：释放 HCI 连接记录：如连接句柄为0xff则发出 ACL 连接变化事件，取消关联消息并移除链表节点。
// 名称：FUN_00056298
// 地址：0x56298
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00056298(int param_1)

{
  undefined1 *puVar1;
  int iVar2;

  if (((*(int *)(param_1 + 0xc) == 0xff) &&
      (puVar1 = (undefined1 *)btMalloc(10), puVar1 != (undefined1 *)0x0)) &&
     (iVar2 = blueware_create_event(puVar1,BLUEWARE_HCI_ACL_CONN_CHANGED_IND_STRUCT,0,param_1 + 4),
     iVar2 != 0)) {
    (*blueware_evt_cb)(*puVar1,puVar1 + 1,9);
    btFree(puVar1);
  }
  libMessageCancel(0x5632d,param_1);
  libMessageCancel(&LAB_000592a0_1,param_1);
  linked_list_remove(DAT_00159b68 + 0x7c,param_1);
  btFree(param_1);
  FUN_00055f20();
  return;
}
