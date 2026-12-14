// 功能：按索引定位 0x20000754 起的 16 字节运行记录，仅接受前九项。
// 名称：FUN_0801342c
// 地址：0x801342c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801342c(uint param_1,undefined4 *param_2)

{
  undefined1 *puVar1;

  if (param_1 < 9) {
    puVar1 = &DAT_20000754 + param_1 * 0x10;
  }
  else {
    puVar1 = (undefined1 *)0x0;
  }
  *param_2 = puVar1;
  return;
}
