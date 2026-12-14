// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002665c、FUN_0002f4dc、_dbus_message_iter_append_check、FUN_0002cba0、dbus_type_is_container，使用字符串 "dbus_message_iter_open_container"，并访问全局量 DAT_00059358，根据条件分支处理。
// 名称：FUN_00027f6c
// 地址：0x27f6c
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_00027f6c(undefined4 *param_1,int param_2,char *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [20];

  iVar1 = FUN_0002665c();
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_open_container",
                 "_dbus_message_iter_append_check (real)","dbus-message.c",0xb2a);
    return 0;
  }
  if ((*(byte *)((int)param_1 + 6) & 0xe0) != 0xe0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_open_container",
                 "real->iter_type == DBUS_MESSAGE_ITER_TYPE_WRITER","dbus-message.c",0xb2b);
    return 0;
  }
  iVar1 = FUN_0002cba0(param_2);
  if (iVar1 == 0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_open_container","dbus_type_is_container (type)",
                 "dbus-message.c",0xb2c);
    return 0;
  }
  if (param_4 == (undefined4 *)0x0) {
    FUN_0002f4dc(DAT_00059358,"dbus_message_iter_open_container","sub != NULL","dbus-message.c",
                 0xb2d);
    return 0;
  }
  if (param_3 != (char *)0x0 || param_2 != 0x72 && param_2 != 0x65) {
    if (param_2 != 0x76 || param_3 == (char *)0x0) {
      if (param_2 != 0x61 || param_3 == (char *)0x0) {
        FUN_0002f4dc(DAT_00059358,"dbus_message_iter_open_container",
                     "(type == DBUS_TYPE_STRUCT && contained_signature == NULL) || (type == DBUS_TYPE_DICT_ENTRY && contained_signature == NULL) || (type == DBUS_TYPE_VARIANT && contained_signature != NULL) || (type == DBUS_TYPE_ARRAY && contained_signature != NULL)"
                     ,"dbus-message.c",0xb2e);
        return 0;
      }
      if (*param_3 == '{') goto LAB_00027ff0;
    }
    iVar1 = FUN_00026170(param_3);
    if (iVar1 == 0) {
      FUN_0002f4dc(DAT_00059358,"dbus_message_iter_open_container",
                   "(type == DBUS_TYPE_ARRAY && contained_signature && *contained_signature == DBUS_DICT_ENTRY_BEGIN_CHAR) || (contained_signature == NULL || _dbus_check_is_valid_signature (contained_signature))"
                   ,"dbus-message.c",0xb3b);
      return 0;
    }
  }
LAB_00027ff0:
  if (param_1[3] == 0) {
    iVar1 = FUN_00026688(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  else {
    *(char *)((int)param_1 + 7) = *(char *)((int)param_1 + 7) + '\x01';
  }
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  *param_4 = *param_1;
  param_4[1] = uVar2;
  param_4[2] = uVar3;
  param_4[3] = uVar4;
  uVar2 = param_1[5];
  uVar3 = param_1[6];
  uVar4 = param_1[7];
  param_4[4] = param_1[4];
  param_4[5] = uVar2;
  param_4[6] = uVar3;
  param_4[7] = uVar4;
  uVar2 = param_1[9];
  param_4[8] = param_1[8];
  param_4[9] = uVar2;
  if (param_3 == (char *)0x0) {
    uVar2 = FUN_00024e88(param_1 + 2,param_2,0,0,param_4 + 2);
    return uVar2;
  }
  FUN_00030994(auStack_30,param_3);
  uVar2 = FUN_00024e88(param_1 + 2,param_2,auStack_30,0,param_4 + 2);
  return uVar2;
}
