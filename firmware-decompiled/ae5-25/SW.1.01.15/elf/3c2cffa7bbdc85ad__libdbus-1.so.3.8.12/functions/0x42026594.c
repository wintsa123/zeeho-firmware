// 功能：实现 dbus_pending_call_set_data：设置、写入或发送数据；调用 FUN_4202c04c、FUN_4201916c、FUN_420260a8、FUN_42019184，使用字符串 "dbus_pending_call_set_data"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_pending_call_set_data
// 地址：0x42026594
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_pending_call_set_data(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_pending_call_set_data","pending != NULL","dbus-pending-call.c",
                 0x328);
    uVar1 = 0;
  }
  else {
    if (param_2 < 0) {
      FUN_4202c04c(DAT_42049414,"dbus_pending_call_set_data","slot >= 0","dbus-pending-call.c",0x329
                  );
      return 0;
    }
    FUN_4201916c(*(undefined4 *)(param_1 + 0x10));
    uVar1 = FUN_420260a8(param_1,param_2,param_3,param_4);
    FUN_42019184(*(undefined4 *)(param_1 + 0x10));
  }
  return uVar1;
}
