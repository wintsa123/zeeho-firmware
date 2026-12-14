// 功能：实现 dbus_message_iter_append_fixed_array：输出日志或调试信息；调用 FUN_420216b8、FUN_4202c04c、_dbus_message_iter_append_check、dbus_type_is_fixed、FUN_4202cd6c，使用字符串 "dbus_message_iter_append_fixed_array"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_iter_append_fixed_array
// 地址：0x42022da4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool dbus_message_iter_append_fixed_array(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar4;
  uint *puVar3;

  iVar1 = FUN_420216b8();
  if (iVar1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array",
                 "_dbus_message_iter_append_check (real)","dbus-message.c",0xaef);
    return false;
  }
  if ((*(byte *)(param_1 + 6) & 0xe0) == 0xe0) {
    iVar1 = dbus_type_is_fixed(param_2);
    if (iVar1 == 0 || param_2 == 0x68) {
      FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array",
                   "dbus_type_is_fixed (element_type) && element_type != DBUS_TYPE_UNIX_FD",
                   "dbus-message.c",0xaf1);
      return false;
    }
    if (*(char *)(param_1 + 9) == 'a') {
      if (param_3 == (undefined4 *)0x0) {
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array","value != NULL",
                     "dbus-message.c",0xaf3);
      }
      else if (param_4 < 0) {
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array","n_elements >= 0",
                     "dbus-message.c",0xaf4);
      }
      else {
        uVar2 = FUN_4202cd6c(param_2);
        iVar1 = FUN_42031e58(0x4000000,uVar2);
        if (param_4 <= iVar1) {
          if ((param_2 == 0x62) && (param_4 != 0)) {
            puVar3 = (uint *)*param_3;
            do {
              puVar4 = puVar3 + 1;
              if (1 < *puVar3) {
                FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array",
                             "(*bools)[i] == 0 || (*bools)[i] == 1","dbus-message.c",0xb01);
                return false;
              }
              puVar3 = puVar4;
            } while (puVar4 != (uint *)*param_3 + param_4);
          }
          FUN_4201f4e8();
          if ((int)((uint)*(byte *)(param_1 + 10) << 0x1e) < 0) {
            iVar1 = FUN_4202ccbc(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                                 param_2,param_3,param_4,*(undefined1 *)(param_1 + 8),param_1 + 0x18
                                );
            return iVar1 != 0;
          }
          return true;
        }
        FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array",
                     "n_elements <= DBUS_MAXIMUM_ARRAY_LENGTH / _dbus_type_get_alignment (element_type)"
                     ,"dbus-message.c",0xaf5);
      }
    }
    else {
      FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array",
                   "real->u.writer.container_type == DBUS_TYPE_ARRAY","dbus-message.c",0xaf2);
    }
  }
  else {
    FUN_4202c04c(DAT_42049414,"dbus_message_iter_append_fixed_array",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xaf0);
  }
  return false;
}
