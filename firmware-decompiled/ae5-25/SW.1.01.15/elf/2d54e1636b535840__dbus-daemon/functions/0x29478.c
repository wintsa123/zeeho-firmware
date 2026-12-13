// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_00029478
// 地址：0x29478
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined * FUN_00029478(int param_1)

{
  int iVar1;
  undefined *puVar2;
  int *local_18;
  int local_14 [2];

  if (param_1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_get_signature","message != NULL","dbus-message.c",0xddc)
    ;
    puVar2 = (undefined *)0x0;
  }
  else {
    iVar1 = FUN_0003c03c(param_1 + 4,8,&local_18,local_14);
    if (iVar1 != 0) {
      return (undefined *)(*local_18 + local_14[0] + 1);
    }
    puVar2 = &DAT_00044f8c;
  }
  return puVar2;
}
