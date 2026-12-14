// 功能：实现 dbus_server_set_new_connection_function：初始化、分配或创建对象并建立所需关联；调用 FUN_4202c04c、FUN_42029b3c、FUN_42029b4c，使用字符串 "dbus_server_set_new_connection_function"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_server_set_new_connection_function
// 地址：0x42027014
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void dbus_server_set_new_connection_function
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  code *UNRECOVERED_JUMPTABLE;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_server_set_new_connection_function","server != NULL",
                 "dbus-server.c",0x381);
  }
  else {
    FUN_42029b3c(*(undefined4 *)(param_1 + 8));
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x50);
    *(undefined4 *)(param_1 + 0x50) = param_4;
    uVar1 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(byte *)(param_1 + 0x58) = *(byte *)(param_1 + 0x58) & 0xfd;
    *(undefined4 *)(param_1 + 0x4c) = param_3;
    FUN_42029b4c(*(undefined4 *)(param_1 + 8));
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x4202705c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(uVar1);
      return;
    }
  }
  return;
}
