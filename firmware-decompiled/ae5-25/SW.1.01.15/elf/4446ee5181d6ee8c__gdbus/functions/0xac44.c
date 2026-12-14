// 功能：内部函数：作为内部辅助例程执行数据处理；调用 g_io_error_quark、gettext、g_set_error、g_dbus_connection_new_for_address_sync、g_bus_get_sync，使用字符串 "No connection endpoint specified"，并访问全局量 DAT_000102f8，根据条件分支处理。
// 名称：FUN_0000ac44
// 地址：0xac44
// 组件：gdbus
// 反编译器：Ghidra 12.2

undefined4 FUN_0000ac44(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_14;

  local_14 = 0;
  if (((DAT_000102f8 == 0) && (DAT_000102fc == 0)) && (DAT_00010300 == 0)) {
    uVar1 = g_io_error_quark();
    uVar2 = gettext("No connection endpoint specified");
    g_set_error(param_1,uVar1,0,uVar2);
  }
  else if ((((DAT_000102f8 == 0) || ((DAT_000102fc == 0 && (DAT_00010300 == 0)))) &&
           ((DAT_000102fc == 0 || ((DAT_000102f8 == 0 && (DAT_00010300 == 0)))))) &&
          ((DAT_00010300 == 0 || ((DAT_000102f8 == 0 && (DAT_000102fc == 0)))))) {
    if (DAT_000102f8 == 0) {
      if (DAT_000102fc == 0) {
        if (DAT_00010300 != 0) {
          local_14 = g_dbus_connection_new_for_address_sync(DAT_00010300,1,0,0,param_1);
        }
      }
      else {
        local_14 = g_bus_get_sync(2,0,param_1);
      }
    }
    else {
      local_14 = g_bus_get_sync(1,0,param_1);
    }
  }
  else {
    uVar1 = g_io_error_quark();
    uVar2 = gettext("Multiple connection endpoints specified");
    g_set_error(param_1,uVar1,0,uVar2);
  }
  return local_14;
}
