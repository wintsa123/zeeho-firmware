// 功能：功能未能确认；可见对 dbus_message_iter_get_arg_type 的调用。
// 名称：dbus_message_iter_get_basic
// 地址：0x42022808
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_iter_get_basic(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint local_18 [3];

  iVar1 = FUN_42021628();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_basic","_dbus_message_iter_check (real)",
                 "dbus-message.c",0x8fa);
    return;
  }
  if (param_2 == (undefined4 *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_get_basic","value != NULL","dbus-message.c",0x8fb);
    return;
  }
  iVar1 = dbus_message_iter_get_arg_type(param_1);
  if (iVar1 == 0x68) {
    FUN_4201f778(param_1 + 2,local_18);
    if (local_18[0] < *(uint *)(*param_1 + 0x70)) {
      uVar2 = FUN_4202f32c(*(undefined4 *)(*(int *)(*param_1 + 0x6c) + local_18[0] * 4),0);
      *param_2 = uVar2;
      return;
    }
    *param_2 = 0xffffffff;
  }
  else {
    FUN_4201f778(param_1 + 2,param_2);
  }
  return;
}
