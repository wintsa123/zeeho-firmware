// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：dbus_message_iter_init
// 地址：0x42021ef4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_iter_init(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined *local_20;
  int local_1c [2];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_init","message != NULL","dbus-message.c",0x817);
    uVar2 = 0;
  }
  else {
    if (param_2 == (int *)0x0) {
      FUN_4202c04c(DAT_42049414,"dbus_message_iter_init","iter != NULL","dbus-message.c",0x818);
      return 0;
    }
    iVar1 = FUN_4201ec48(param_1 + 4,8,&local_20,local_1c);
    if (iVar1 == 0) {
      local_20 = &DAT_42048ec8;
      local_1c[0] = 0;
    }
    else {
      local_1c[0] = local_1c[0] + 1;
    }
    FUN_4202133c(param_1);
    *param_2 = param_1;
    param_2[1] = *(uint *)(param_1 + 0x5c) & 0x1fffff | 0x600000;
    uVar2 = FUN_4201e6f8(param_1 + 4);
    FUN_4201f6b8(param_2 + 2,uVar2,local_20,local_1c[0],param_1 + 0x40,0);
    iVar1 = FUN_4201f734(param_2 + 2);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}
