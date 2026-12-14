// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202b300、FUN_4202c7b8、FUN_4202c68c、dbus_free。
// 名称：FUN_4202b394
// 地址：0x4202b394
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b394(undefined4 param_1)

{
  FUN_4202b300(param_1,0,0,0,0,0);
  FUN_4202c7b8(param_1,FUN_4202b614 + 1,0);
  FUN_4202c68c(param_1);
  dbus_free(param_1);
  return;
}
