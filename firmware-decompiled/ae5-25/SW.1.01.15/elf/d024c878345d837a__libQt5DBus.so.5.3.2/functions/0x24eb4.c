// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00024e80、dbus_server_allocate_data_slot、dbus_server_set_watch_functions、dbus_server_set_timeout_functions、dbus_server_set_new_connection_function，操作全局量 DAT_00058fd0、DAT_00025eb5，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00024eb4
// 地址：0x24eb4
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_00024eb4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0x1c) = 1;
  if (param_2 == 0) {
    FUN_00024e80();
    return;
  }
  *(int *)(param_1 + 0x24) = param_2;
  iVar1 = dbus_server_allocate_data_slot(&DAT_00058fd0,param_3,1,param_2,param_1,param_2,param_3);
  if ((iVar1 == 0) || (-1 < DAT_00058fd0)) {
    dbus_server_set_watch_functions
              (*(undefined4 *)(param_1 + 0x24),0x25cd9,0x25ac9,&DAT_00025eb5,param_1,0);
    dbus_server_set_timeout_functions
              (*(undefined4 *)(param_1 + 0x24),0x25819,0x258d9,&LAB_000259d4_1,param_1,0);
    dbus_server_set_new_connection_function(*(undefined4 *)(param_1 + 0x24),0x26139,param_1,0);
    dbus_server_set_data(*(undefined4 *)(param_1 + 0x24),DAT_00058fd0,param_1,0);
    return;
  }
  return;
}
