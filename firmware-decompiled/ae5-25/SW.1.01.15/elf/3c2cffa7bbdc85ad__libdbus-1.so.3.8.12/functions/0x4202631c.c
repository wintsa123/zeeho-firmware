// 功能：实现 dbus_pending_call_block：处理相关业务逻辑；调用 FUN_4202c04c、dbus_pending_call_get_completed、dbus_pending_call_ref、FUN_4202603c、FUN_4201a6dc，使用字符串 "dbus_pending_call_block"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_block
// 地址：0x4202631c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_pending_call_block(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  bool bVar9;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  char *local_64;
  undefined1 auStack_60 [60];

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_block","pending != NULL","dbus-pending-call.c");
    return;
  }
  iVar1 = dbus_pending_call_get_completed();
  if (iVar1 == 0) {
    iVar6 = -1;
    dbus_pending_call_ref(param_1);
    iVar1 = FUN_4202603c(param_1);
    FUN_4201a6dc();
    uVar2 = FUN_42026034(param_1);
    iVar3 = FUN_42026030(param_1);
    FUN_4202e9a0(&local_74,&local_70);
    if (iVar3 != 0) {
      iVar6 = dbus_timeout_get_interval(iVar3);
    }
    iVar4 = FUN_4201ac2c(iVar1,param_1);
    if (iVar4 == 0) {
      FUN_4201a5b8(iVar1,param_1,6,iVar6);
LAB_4201ad2c:
      iVar4 = FUN_42019408(iVar1);
      iVar5 = FUN_4202609c(param_1);
      if (iVar5 == 0) {
LAB_4201ad3e:
        if ((iVar4 == 0) && (iVar5 = FUN_4201ac2c(iVar1,param_1), iVar5 != 0)) {
          return;
        }
        FUN_4202e9a0(&local_6c,&local_68);
        iVar7 = (local_6c - local_74) * 1000 + (local_68 - local_70) / 1000;
        iVar5 = FUN_4202a078(*(undefined4 *)(iVar1 + 0x34));
        if (iVar5 == 0) {
          local_64 = "Connection was disconnected before a reply was received";
          iVar6 = dbus_message_new(3);
          iVar3 = iVar6;
          if (iVar6 == 0) goto LAB_4201ae64;
          iVar4 = dbus_message_set_error_name(iVar6,"org.freedesktop.DBus.Error.Disconnected");
          if (iVar4 != 0) {
            dbus_message_set_no_reply(iVar6,1);
            iVar4 = dbus_message_set_reply_serial(iVar6,uVar2);
            if (iVar4 != 0) {
              if (local_64 == (char *)0x0) goto LAB_4201ae64;
              dbus_message_iter_init_append(iVar6,auStack_60);
              iVar4 = dbus_message_iter_append_basic(auStack_60,0x73,&local_64);
              if (iVar4 != 0) goto LAB_4201ae64;
            }
          }
          iVar3 = 0;
          dbus_message_unref(iVar6);
LAB_4201ae64:
          FUN_420193dc(iVar1,param_1,iVar3);
          dbus_pending_call_unref(param_1);
          return;
        }
        if (*(int *)(iVar1 + 0x58) == 0) {
LAB_4201ade2:
          FUN_420193dc(iVar1,param_1,0);
          FUN_42029b3c(*(undefined4 *)(iVar1 + 4));
          *(byte *)(iVar1 + 0x88) = *(byte *)(iVar1 + 0x88) | 0x20;
          uVar2 = FUN_42019408(iVar1);
          FUN_4201a944(iVar1,uVar2);
          dbus_pending_call_unref(param_1);
          return;
        }
        if (iVar3 != 0) {
          bVar9 = SBORROW4(local_6c,local_74);
          iVar5 = local_6c - local_74;
          bVar8 = local_6c == local_74;
          if (local_74 <= local_6c) {
            bVar9 = SBORROW4(iVar6,iVar7);
            iVar5 = iVar6 - iVar7;
            bVar8 = iVar6 == iVar7;
          }
          if (bVar8 || iVar5 < 0 != bVar9) goto LAB_4201ade2;
          if (iVar4 == 2) goto LAB_4201adc4;
          FUN_4201a5b8(iVar1,0,6,iVar6 - iVar7);
          iVar4 = FUN_42019408(iVar1);
          iVar5 = FUN_4202609c(param_1);
          if (iVar5 != 0) goto LAB_4201adb4;
          goto LAB_4201ad3e;
        }
        if (iVar4 != 2) {
          FUN_4201a5b8(iVar1,param_1,6,iVar6 - iVar7);
          goto LAB_4201ad2c;
        }
LAB_4201adc4:
        FUN_420190fc(iVar6 - iVar7);
        goto LAB_4201ad2c;
      }
LAB_4201adb4:
      FUN_4201a944(iVar1,iVar4);
      dbus_pending_call_unref(param_1);
    }
  }
  return;
}
