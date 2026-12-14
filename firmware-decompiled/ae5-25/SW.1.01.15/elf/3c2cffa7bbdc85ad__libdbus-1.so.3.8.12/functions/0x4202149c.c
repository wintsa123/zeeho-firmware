// 功能：实现 dbus_message_unref：输出日志或调试信息；调用 FUN_4202c04c、FUN_4202e978、FUN_4202b91c、FUN_4202c7b8、FUN_4202c68c，使用字符串 "dbus_message_unref"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_unref
// 地址：0x4202149c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_message_unref(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_unref","message != NULL","dbus-message.c",0x69e);
    return;
  }
  if (*(int *)(param_1 + 0x68) != DAT_4204941c) {
    FUN_4202c04c(DAT_42049414,"dbus_message_unref","message->generation == _dbus_current_generation"
                 ,"dbus-message.c",0x69f);
    return;
  }
  if ((int)((uint)*(byte *)(param_1 + 0x50) << 0x1e) < 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_unref","!message->in_cache","dbus-message.c",0x6a0);
    return;
  }
  iVar1 = FUN_4202e978();
  if (iVar1 != 1) {
    return;
  }
  FUN_4202b91c(param_1 + 0x60);
  FUN_4202c7b8(param_1 + 0x54,0x4202120d,param_1);
  FUN_4202c68c(param_1 + 0x54);
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_420213b4(*(undefined4 *)(param_1 + 0x6c),param_1 + 0x70);
  }
  FUN_42029ca0(9);
  iVar1 = DAT_42049464;
  if (DAT_42049464 == 0) {
    iVar2 = FUN_4202d180(&LAB_42021460_1,0);
    if (iVar2 == 0) goto LAB_420215b4;
    DAT_42049450 = iVar1;
    DAT_42049454 = iVar1;
    DAT_42049458 = iVar1;
    DAT_4204945c = iVar1;
    DAT_42049460 = iVar1;
    DAT_42049464 = 1;
  }
  if ((*(int *)(param_1 + 8) + *(int *)(param_1 + 0x44) < 0x2801) && (DAT_4204944c < 5)) {
    iVar1 = 0;
    if (DAT_42049450 != 0) {
      iVar1 = 0;
      piVar3 = &DAT_42049454;
      do {
        iVar2 = *piVar3;
        iVar1 = iVar1 + 1;
        piVar3 = piVar3 + 1;
      } while (iVar2 != 0);
    }
    DAT_4204944c = DAT_4204944c + 1;
    *(byte *)(param_1 + 0x50) = *(byte *)(param_1 + 0x50) | 2;
    (&DAT_42049450)[iVar1] = param_1;
    FUN_42029b98(9);
    return;
  }
LAB_420215b4:
  FUN_42029b98(9);
  FUN_42021410(param_1);
  return;
}
