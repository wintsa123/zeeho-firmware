// 功能：实现 dbus_error_has_name：输出日志或调试信息；调用 FUN_4202c04c、FUN_4202d504、FUN_4202dc58，使用字符串 "dbus_error_has_name"，并访问全局量 DAT_42049414，根据条件分支处理。
// 名称：dbus_error_has_name
// 地址：0x4201d8a4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 dbus_error_has_name(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];

  if (param_1 == (int *)0x0) {
    FUN_4202c04c(DAT_42049414,"dbus_error_has_name","error != NULL","dbus-errors.c",0x131);
    uVar1 = 0;
  }
  else if (param_2 == 0) {
    FUN_4202c04c(DAT_42049414,"dbus_error_has_name","name != NULL","dbus-errors.c",0x132);
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*param_1 != 0) {
      FUN_4202d504(auStack_30);
      FUN_4202d504(auStack_20,param_2);
      uVar1 = FUN_4202dc58(auStack_30,auStack_20);
    }
  }
  return uVar1;
}
