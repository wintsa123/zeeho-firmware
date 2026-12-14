// 功能：实现 dbus_server_listen：初始化、分配或创建对象并建立所需关联；调用 FUN_4202c04c、dbus_error_is_set、dbus_parse_address、dbus_address_entry_get_method、dbus_set_error，使用字符串 "dbus_server_listen"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_listen
// 地址：0x42026b1c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int dbus_server_listen(int param_1,int param_2)

{
  bool bVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 uVar10;
  int local_64;
  undefined4 *local_60;
  int local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  uint local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  undefined4 uStack_3c;

  uStack_54 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_4c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0;
  local_50 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_listen","address != NULL","dbus-server.c",0x22e);
    return 0;
  }
  if ((param_2 != 0) && (iVar3 = dbus_error_is_set(param_2), iVar3 != 0)) {
    FUN_4202c04c(DAT_42049414,"dbus_server_listen","(error) == NULL || !dbus_error_is_set ((error))"
                 ,"dbus-server.c",0x22f);
    return 0;
  }
  iVar3 = dbus_parse_address(param_1,&local_60,&local_5c,param_2);
  if (iVar3 == 0) {
    return 0;
  }
  local_64 = 0;
  if (0 < local_5c) {
    bVar1 = false;
    iVar3 = 0;
    do {
      uVar5 = 0;
      uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar6 = 2;
      pcVar2 = FUN_42027a20;
      do {
        local_40 = uVar9 | 1;
        local_48 = uVar5;
        uStack_44 = uVar8;
        uStack_3c = uVar10;
        iVar4 = (*(pcVar2 + 1))(local_60[iVar3],&local_64,&local_48);
        if (iVar4 == 1) goto LAB_42026c12;
        if (iVar4 == 4) {
          uVar5 = dbus_address_entry_get_method(*local_60);
          dbus_set_error(param_2,"org.freedesktop.DBus.Error.AddressInUse",
                         "Address \'%s\' already used",uVar5);
          dbus_address_entries_free(local_60);
          iVar3 = local_64;
          goto joined_r0x42026c50;
        }
        if (iVar4 == 2) {
          dbus_move_error(&local_48,param_2);
          goto LAB_42026c12;
        }
        if (iVar4 == 3) {
          bVar1 = true;
          iVar4 = dbus_error_is_set(&local_58);
          if (iVar4 == 0) {
            bVar1 = true;
            dbus_move_error();
          }
          else {
            dbus_error_free(&local_48,&local_58);
          }
        }
        bVar7 = iVar6 != 1;
        iVar6 = 1;
        pcVar2 = FUN_42027cd0;
      } while (bVar7);
      iVar3 = iVar3 + 1;
    } while (iVar3 < local_5c);
    if (bVar1) goto LAB_42026c12;
    if (0 < local_5c) {
      uVar5 = dbus_address_entry_get_method(*local_60);
      dbus_set_error(param_2,"org.freedesktop.DBus.Error.BadAddress","Unknown address type \'%s\'",
                     uVar5);
      goto LAB_42026c12;
    }
  }
  dbus_set_error(param_2,"org.freedesktop.DBus.Error.BadAddress","Empty address \'%s\'",param_1);
LAB_42026c12:
  dbus_address_entries_free(local_60);
  iVar3 = local_64;
joined_r0x42026c50:
  if (iVar3 == 0) {
    local_64 = iVar3;
    if ((param_2 != 0) && (iVar6 = dbus_error_is_set(param_2), iVar6 != 0)) {
      return 0;
    }
    dbus_move_error(&local_58,param_2);
  }
  return iVar3;
}
