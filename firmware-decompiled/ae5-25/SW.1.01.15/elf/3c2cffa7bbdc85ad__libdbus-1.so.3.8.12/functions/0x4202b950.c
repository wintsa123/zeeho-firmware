// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_4202b91c、dbus_free，读写参数对象字段。
// 名称：FUN_4202b950
// 地址：0x4202b950
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b950(undefined4 *param_1)

{
  FUN_4202b91c();
  dbus_free(*param_1);
  *param_1 = 0;
  param_1[1] = 0;
  return;
}
