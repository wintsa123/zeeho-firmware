// 功能：处理 HCI 连接失败：移除并释放连接记录，按标志上报 BOND_RESULT，连接原因5时删除链路密钥。
// 名称：FUN_000564d0
// 地址：0x564d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_000564d0(int param_1,int param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 local_28;
  undefined2 local_24;

  uVar1 = *(ushort *)(param_1 + 0x5c);
  local_28 = *(undefined4 *)(param_1 + 4);
  local_24 = *(undefined2 *)(param_1 + 8);
  uVar2 = bd_addr_to_str(&local_28);
  bw_debug(0,"HCI_CONN_FAILED:%s,reason:%02x",uVar2,param_2);
  linked_list_remove(DAT_00159b68 + 0x7c,param_1);
  btFree(param_1);
  if ((((uVar1 & 0x80) != 0) && (puVar3 = (undefined1 *)btMalloc(10), puVar3 != (undefined1 *)0x0))
     && (iVar4 = blueware_create_event(puVar3,BLUEWARE_GAP_BOND_RESULT_IND_STRUCT,param_2,&local_28)
        , iVar4 != 0)) {
    (*blueware_evt_cb)(*puVar3,puVar3 + 1,9);
    btFree(puVar3);
  }
  if (param_2 == 5) {
    hci_drop_link_key_for_bd_addr(&local_28);
    return;
  }
  return;
}
