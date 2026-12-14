// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc，操作全局量 DAT_420494bc，根据条件分支处理，返回处理结果。
// 名称：FUN_4202d158
// 地址：0x4202d158
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d158(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)dbus_malloc(0xc);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    puVar1 = puVar2;
    *puVar2 = DAT_420494bc;
    DAT_420494bc = puVar1;
  }
  return puVar2 != (undefined4 *)0x0;
}
