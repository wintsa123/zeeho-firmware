// 功能：功能未能确认；可见对 logsystem_get_level 的调用。
// 名称：FUN_00010d68
// 地址：0x10d68
// 组件：libbt_transport.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_00010d68(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;

  puVar2 = DAT_00022084;
  if (DAT_00022084 == (undefined4 *)0x0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][bt_transport]queue is empty,can not find node.");
      return (undefined4 *)0x0;
    }
  }
  else {
    do {
      if (*(int *)*puVar2 == param_1) {
        return puVar2;
      }
      puVar2 = (undefined4 *)puVar2[1];
    } while (puVar2 != (undefined4 *)0x0);
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      printf("[Bt_Stack][bt_transport]in queue,can not find node by handle %d.\n",param_1);
      return (undefined4 *)0x0;
    }
  }
  return (undefined4 *)0x0;
}
