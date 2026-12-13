// 功能：功能未能确认；可见对 run_loop_get_time_stamp、blueware_create_event 的调用。
// 名称：FUN_0005632c
// 地址：0x5632c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005632c(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 auStack_17 [11];

  uVar1 = run_loop_get_time_stamp();
  if ((*(int *)(param_2 + 0x6c) + 10000U < uVar1) &&
     (iVar2 = blueware_create_event
                        (&local_18,BLUEWARE_L2CAP_CONN_TIMEOUT_IND_STRUCT,
                         *(undefined2 *)(param_2 + 10)), iVar2 != 0)) {
    hci_emit_event(local_18,0,auStack_17,4);
    return;
  }
  return;
}
