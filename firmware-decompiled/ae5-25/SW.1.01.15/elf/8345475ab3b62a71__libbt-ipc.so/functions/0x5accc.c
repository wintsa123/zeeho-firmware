// 功能：厂商 HCI 初始化完成回调：调用芯片/传输层初始化钩子，标记 HCI 已初始化并置运行状态，发出 HCI 状态变更事件后运行状态机。
// 名称：lib_vendor_hci_initialized
// 地址：0x5accc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_vendor_hci_initialized(void)

{
  undefined1 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  code *pcVar4;

  bw_debug(0,"%s","lib_vendor_hci_initialized");
  pcVar4 = (code *)**(undefined4 **)(DAT_00159b68 + 4);
  get_bt_chipset_uart_instance();
  (*pcVar4)();
  (**(code **)(*(int *)(DAT_00159b68 + 4) + 4))();
  iVar2 = DAT_00159b68;
  puVar3 = (undefined8 *)(DAT_00159b68 + 0x70);
  *(undefined1 *)(DAT_00159b68 + 0x334) = 1;
  *(undefined1 *)(iVar2 + 0x329) = 0;
  *puVar3 = 1;
  puVar1 = (undefined1 *)btMalloc(4);
  if ((puVar1 != (undefined1 *)0x0) &&
     (iVar2 = blueware_create_event
                        (puVar1,BLUEWARE_HCI_STATE_CHANGED_IND_STRUCT,
                         *(undefined4 *)(DAT_00159b68 + 0x70)), iVar2 != 0)) {
    (*blueware_evt_cb)(*puVar1,puVar1 + 1,3);
    btFree(puVar1);
  }
  FUN_00058010();
  return;
}
