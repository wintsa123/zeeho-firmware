// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4201669c、FUN_4202d520、FUN_4202c68c、FUN_4201e288、dbus_free_string_array，使用字符串 "client"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_42017820
// 地址：0x42017820
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42017820(int *param_1)

{
  int iVar1;

  iVar1 = *param_1;
  *param_1 = iVar1 + -1;
  if (iVar1 + -1 != 0) {
    return;
  }
  FUN_4201669c();
  if ((char *)param_1[1] == "client") {
    FUN_4202d520(param_1 + 0x20);
    FUN_4202c68c(param_1 + 0x1f);
  }
  else {
    FUN_4202d520(param_1 + 0x21);
  }
  if (param_1[0x17] != 0) {
    FUN_4201e288();
  }
  FUN_4202d520(param_1 + 0x13);
  FUN_4202d520(param_1 + 0x19);
  FUN_4202d520(param_1 + 0xc);
  FUN_4202d520(param_1 + 2);
  FUN_4202d520(param_1 + 6);
  dbus_free_string_array(param_1[0x1d]);
  FUN_4201d2f0(param_1[0x10]);
  FUN_4201d2f0(param_1[0x11]);
  FUN_4201d2f0(param_1[0x12]);
  dbus_free(param_1);
  return;
}
