// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033a04，操作全局量 DAT_000597f8、DAT_0005982c，包含循环遍历。
// 名称：FUN_0002cf94
// 地址：0x2cf94
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002cf94(void)

{
  undefined4 *puVar1;

  puVar1 = &DAT_000597f8;
  do {
    puVar1 = puVar1 + 1;
    FUN_00033a04(*puVar1);
    *puVar1 = 0;
  } while (puVar1 != &DAT_0005982c);
  return;
}
