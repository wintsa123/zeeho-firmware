// 功能：功能未能确认；可见对 dbus_free、dbus_message_ref 的调用。
// 名称：FUN_4201a638
// 地址：0x4201a638
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4201a638(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;

  *(undefined4 *)(*(int *)(param_2 + 4) + 8) = param_3;
  FUN_4202c574(param_1 + 0x18,*(undefined4 *)(param_2 + 4));
  FUN_42021850(param_3,*(undefined4 *)(param_2 + 8));
  dbus_free(param_2);
  dbus_message_ref(param_3);
  *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
  iVar1 = dbus_message_get_serial(param_3);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x54);
    iVar1 = iVar2 + 1;
    if (iVar1 == 0) {
      iVar1 = 1;
    }
    *(int *)(param_1 + 0x54) = iVar1;
    dbus_message_set_serial(param_3,iVar2);
    if (param_4 != (int *)0x0) {
      *param_4 = iVar2;
    }
  }
  else if (param_4 != (int *)0x0) {
    iVar1 = dbus_message_get_serial(param_3);
    *param_4 = iVar1;
  }
  dbus_message_lock(param_3);
  FUN_4201a5b8(param_1,0,1,0xffffffff);
  if ((*(int *)(param_1 + 0x28) < 1) || (*(code **)(param_1 + 0x5c) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x4201a6ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60));
  return;
}
