// 功能：实现 dbus_connection_open_private：初始化、分配或创建对象并建立所需关联；调用 block、FUN_4202c04c、dbus_error_is_set、dbus_parse_address、FUN_42029dfc，使用字符串 "dbus_connection_open_private"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_connection_open_private
// 地址：0x4201baac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x4201b86e) */
/* WARNING: Removing unreachable block (ram,0x4201b880) */
/* WARNING: Removing unreachable block (ram,0x4201b8e8) */
/* WARNING: Removing unreachable block (ram,0x4201b8d0) */
/* WARNING: Removing unreachable block (ram,0x4201b900) */
/* WARNING: Removing unreachable block (ram,0x4201b910) */
/* WARNING: Removing unreachable block (ram,0x4201b8d6) */
/* WARNING: Removing unreachable block (ram,0x4201b88c) */
/* WARNING: Removing unreachable block (ram,0x4201b89a) */
/* WARNING: Removing unreachable block (ram,0x4201b8a6) */
/* WARNING: Removing unreachable block (ram,0x4201b8c2) */
/* WARNING: Removing unreachable block (ram,0x4201b8c8) */
/* WARNING: Removing unreachable block (ram,0x4201b9a6) */
/* WARNING: Removing unreachable block (ram,0x4201b924) */
/* WARNING: Removing unreachable block (ram,0x4201b80e) */
/* WARNING: Removing unreachable block (ram,0x4201b816) */
/* WARNING: Removing unreachable block (ram,0x4201b960) */
/* WARNING: Removing unreachable block (ram,0x4201b96e) */
/* WARNING: Removing unreachable block (ram,0x4201b976) */
/* WARNING: Removing unreachable block (ram,0x4201b982) */
/* WARNING: Removing unreachable block (ram,0x4201b9dc) */
/* WARNING: Removing unreachable block (ram,0x4201b824) */
/* WARNING: Removing unreachable block (ram,0x4201b996) */
/* WARNING: Removing unreachable block (ram,0x4201b998) */
/* WARNING: Removing unreachable block (ram,0x4201b9ba) */
/* WARNING: Removing unreachable block (ram,0x4201b9c0) */
/* WARNING: Removing unreachable block (ram,0x4201b82a) */

int dbus_connection_open_private(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iStack_50;
  int aiStack_4c [3];
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_connection_open_private","address != NULL","dbus-connection.c");
  }
  else {
    if ((param_2 == 0) || (iVar4 = dbus_error_is_set(param_2), iVar4 == 0)) {
      aiStack_4c[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar1 = aiStack_4c + 1;
      aiStack_4c[1] = 0;
      uStack_38 = 0;
      uStack_40 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
      uStack_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8) | 1;
      uStack_34 = aiStack_4c[2];
      uStack_2c = uStack_3c;
      iVar2 = dbus_parse_address(param_1,&iStack_50,aiStack_4c,param_2);
      iVar4 = 0;
      if (iVar2 != 0) {
        if (0 < aiStack_4c[0]) {
          iVar2 = 0;
          pcVar5 = "org.freedesktop.DBus.Error.NoMemory";
          do {
            iVar3 = FUN_42029dfc(*(undefined4 *)(iStack_50 + iVar2 * 4),piVar1);
            if (iVar3 != 0) {
              iVar4 = FUN_42019530();
              FUN_42029fb4(iVar3);
              if (iVar4 != 0) {
                dbus_error_free(&uStack_38);
                goto LAB_4201b800;
              }
              dbus_set_error_const
                        (piVar1,"org.freedesktop.DBus.Error.NoMemory",DAT_42049418,&DAT_42049418,
                         pcVar5);
            }
            if (iVar2 == 0) {
              dbus_move_error(piVar1,&uStack_38);
            }
            else {
              dbus_error_free(piVar1);
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < aiStack_4c[0]);
        }
        dbus_move_error(&uStack_38,param_2);
        iVar4 = 0;
LAB_4201b800:
        dbus_address_entries_free(iStack_50);
      }
      return iVar4;
    }
    FUN_4202c04c(DAT_42049414,"dbus_connection_open_private",
                 "(error) == NULL || !dbus_error_is_set ((error))","dbus-connection.c");
  }
  return 0;
}
