// 功能：请求指定连接的安全等级：已满足时上报当前安全等级事件，不足时记录目标等级并置位连接安全请求标志 0x20，无连接则上报等级 0。
// 名称：gap_request_security_level
// 地址：0x597dc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void gap_request_security_level(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 local_20;
  undefined1 auStack_1f [11];

  iVar1 = hci_connection_for_handle();
  if (iVar1 == 0) {
    iVar1 = blueware_create_event(&local_20,BLUEWARE_CORE_GAP_SECURITY_LEVEL_IND_STRUCT,param_1,0);
    if (iVar1 != 0) {
      hci_emit_event(local_20,0,auStack_1f,5);
    }
  }
  else {
    iVar2 = gap_security_level_for_handle(param_1);
    if (iVar2 < param_2) {
      *(int *)(iVar1 + 0x18) = param_2;
      *(ushort *)(iVar1 + 0x5c) = *(ushort *)(iVar1 + 0x5c) | 0x20;
      FUN_00058010();
    }
    else {
      iVar1 = blueware_create_event
                        (&local_20,BLUEWARE_CORE_GAP_SECURITY_LEVEL_IND_STRUCT,param_1,iVar2);
      if (iVar1 != 0) {
        hci_emit_event(local_20,0,auStack_1f,5);
      }
    }
  }
  return;
}
