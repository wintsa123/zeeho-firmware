// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_connection_allocate_data_slot、dbus_connection_get_data、dbus_malloc0、dbus_connection_set_data、dbus_free，操作全局量 DAT_420493c8、LAB_42017d74_1，根据条件分支处理，返回处理结果。
// 名称：FUN_42017dcc
// 地址：0x42017dcc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 * FUN_42017dcc(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;

  iVar1 = dbus_connection_allocate_data_slot(&DAT_420493c8);
  puVar2 = (undefined4 *)0x0;
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)dbus_connection_get_data(param_1,DAT_420493c8);
    if ((puVar2 == (undefined4 *)0x0) &&
       (puVar3 = (undefined4 *)dbus_malloc0(0xc), puVar3 != (undefined4 *)0x0)) {
      *puVar3 = param_1;
      iVar1 = dbus_connection_set_data(param_1,DAT_420493c8,puVar3,&LAB_42017d74_1);
      if (iVar1 != 0) {
        return puVar3;
      }
      dbus_free(puVar3);
      dbus_connection_free_data_slot(&DAT_420493c8);
    }
    else {
      dbus_connection_free_data_slot(&DAT_420493c8);
    }
  }
  return puVar2;
}
