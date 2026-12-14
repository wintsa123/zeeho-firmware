// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 dbus_malloc、FUN_4202d308，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d4ac
// 地址：0x4202d4ac
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d4ac(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;

  puVar1 = (undefined1 *)dbus_malloc(param_2 + 8);
  *param_1 = puVar1;
  if (puVar1 != (undefined1 *)0x0) {
    param_1[2] = param_2 + 8;
    param_1[1] = 0;
    *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) & 0xc0;
    *puVar1 = 0;
    FUN_4202d308(param_1);
  }
  return puVar1 != (undefined1 *)0x0;
}
