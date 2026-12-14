// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_ram_9c000780、DAT_ram_9c00079c，包含循环遍历，使用常量 0xffffdfff、0xffffffff。
// 名称：FUN_ram_02e6dddc
// 地址：0x2e6dddc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6dddc(void)

{
  undefined4 *puVar1;

  ivb = ivb & 0xffffdfff;
  int_mask = int_mask | 3;
  puVar1 = (undefined4 *)&DAT_ram_9c000780;
  do {
    *puVar1 = 0xffffffff;
    puVar1[7] = 0;
    puVar1[0xe] = 0xffffffff;
    puVar1[0x15] = 0;
    puVar1 = puVar1 + 1;
  } while (puVar1 != (undefined4 *)&DAT_ram_9c00079c);
  return;
}
