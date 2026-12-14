// 功能：实现 dbus_message_append_args_valist：输出日志或调试信息；调用 FUN_4202c04c、dbus_message_iter_init_append、dbus_type_is_basic、FUN_4202cdb8、FUN_4202bff8，使用字符串 "dbus_message_append_args_valist"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_message_append_args_valist
// 地址：0x4202344c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_message_append_args_valist(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 auStack_98 [56];
  undefined1 auStack_60 [60];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_message_append_args_valist","message != NULL","dbus-message.c",
                 0x727);
    return 0;
  }
  dbus_message_iter_init_append(param_1,auStack_98);
  if (param_2 != 0) {
    do {
      iVar1 = dbus_type_is_basic(param_2);
      if (iVar1 == 0) {
        if (param_2 != 0x61) {
          uVar2 = FUN_4202cdb8(param_2);
          FUN_4202bff8("type %s isn\'t supported yet in %s\n",uVar2,
                       "dbus_message_append_args_valist");
          return 0;
        }
        uVar4 = *param_3;
        local_9b = 0;
        local_9c = (undefined1)uVar4;
        iVar1 = dbus_message_iter_open_container(auStack_98,0x61,&local_9c,auStack_60);
        if (iVar1 == 0) {
          return 0;
        }
        iVar1 = dbus_type_is_fixed(uVar4);
        if (iVar1 == 0) {
          if (uVar4 != 0x73 && (uVar4 & 0xfffffff7) != 0x67) goto LAB_420234b0;
          uVar5 = param_3[2];
          if (0 < (int)uVar5) {
            uVar7 = 0;
            iVar1 = *(int *)param_3[1];
            do {
              uVar7 = uVar7 + 1;
              iVar3 = dbus_message_iter_append_basic(auStack_60,uVar4,iVar1);
              if (iVar3 == 0) goto LAB_42023530;
              iVar1 = iVar1 + 4;
            } while (uVar5 != uVar7);
          }
        }
        else {
          if (uVar4 == 0x68) {
LAB_420234b0:
            uVar2 = FUN_4202cdb8(uVar4);
            FUN_4202bff8("arrays of %s can\'t be appended with %s for now\n",uVar2,
                         "dbus_message_append_args_valist");
            return 0;
          }
          iVar1 = dbus_message_iter_append_fixed_array(auStack_60,uVar4,param_3[1],param_3[2]);
          if (iVar1 == 0) {
LAB_42023530:
            dbus_message_iter_abandon_container(auStack_98,auStack_60);
            return 0;
          }
        }
        puVar6 = param_3 + 3;
        iVar1 = dbus_message_iter_close_container(auStack_98,auStack_60);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        puVar6 = param_3 + 1;
        iVar1 = dbus_message_iter_append_basic(auStack_98,param_2,*param_3);
        if (iVar1 == 0) {
          return 0;
        }
      }
      param_3 = puVar6 + 1;
      param_2 = *puVar6;
    } while (param_2 != 0);
  }
  return 1;
}
