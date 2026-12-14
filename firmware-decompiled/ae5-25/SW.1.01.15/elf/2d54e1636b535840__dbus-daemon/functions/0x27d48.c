// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002665c、FUN_0002f4dc、_dbus_message_iter_append_check、FUN_0002ccf8、dbus_type_is_fixed，使用字符串 "dbus_message_iter_append_fixed_array"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00027d48
// 地址：0x27d48
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00027d48(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar4;
  uint *puVar3;

  iVar1 = FUN_0002665c();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array",
                 "_dbus_message_iter_append_check (real)","dbus-message.c",0xaef);
    return 0;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0xe0) {
    iVar1 = FUN_0002ccf8(param_2);
    if (iVar1 == 0 || param_2 == 0x68) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array",
                   "dbus_type_is_fixed (element_type) && element_type != DBUS_TYPE_UNIX_FD",
                   "dbus-message.c",0xaf1);
      return 0;
    }
    if (*(char *)(param_1 + 9) == 'a') {
      if (param_3 == (undefined4 *)0x0) {
        FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array","value != NULL",
                     "dbus-message.c",0xaf3);
      }
      else if (param_4 < 0) {
        FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array","n_elements >= 0",
                     "dbus-message.c",0xaf4);
      }
      else {
        uVar2 = FUN_000301fc(param_2);
        iVar1 = FUN_0003e248(0x4000000,uVar2);
        if (param_4 <= iVar1) {
          if ((param_2 == 0x62) && (param_4 != 0)) {
            puVar3 = (uint *)*param_3;
            do {
              puVar4 = puVar3 + 1;
              if (1 < *puVar3) {
                FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array",
                             "(*bools)[i] == 0 || (*bools)[i] == 1","dbus-message.c",0xb01);
                return 0;
              }
              puVar3 = puVar4;
            } while (puVar4 != (uint *)*param_3 + param_4);
          }
          uVar2 = FUN_000254b8(param_1 + 8,param_2,param_3,param_4);
          return uVar2;
        }
        FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array",
                     "n_elements <= DBUS_MAXIMUM_ARRAY_LENGTH / _dbus_type_get_alignment (element_type)"
                     ,"dbus-message.c",0xaf5);
      }
    }
    else {
      FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array",
                   "real->u.writer.container_type == DBUS_TYPE_ARRAY","dbus-message.c",0xaf2);
    }
  }
  else {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_append_fixed_array",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xaf0);
  }
  return 0;
}
