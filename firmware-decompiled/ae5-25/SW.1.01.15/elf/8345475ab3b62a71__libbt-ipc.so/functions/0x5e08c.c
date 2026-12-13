// 功能：功能未能确认；可见对 btMalloc、blueware_create_event 的调用。
// 名称：FUN_0005e08c
// 地址：0x5e08c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_0005e08c(int param_1)

{
  undefined1 *puVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  puVar1 = (undefined1 *)btMalloc(0x11);
  if ((puVar1 == (undefined1 *)0x0) ||
     (iVar2 = blueware_create_event
                        (puVar1,BLUEWARE_L2CAP_CONN_REQUEST_IND_STRUCT,param_1 + 0x1c,
                         *(undefined2 *)(param_1 + 0x28),*(undefined2 *)(param_1 + 0x34),
                         *(undefined2 *)(param_1 + 8),*(undefined2 *)(param_1 + 0x2c)), iVar2 == 0))
  {
    return;
  }
  (**(code **)(param_1 + 0xc))(*puVar1,*(undefined2 *)(param_1 + 8),puVar1 + 1,0x10);
  btFree(puVar1);
  return;
}
