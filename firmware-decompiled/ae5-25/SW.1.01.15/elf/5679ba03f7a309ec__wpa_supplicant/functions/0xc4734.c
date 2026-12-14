// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000c46ba，操作全局量 DAT_00149fcc，根据条件分支处理，包含循环遍历。
// 名称：FUN_000c4734
// 地址：0xc4734
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 * FUN_000c4734(int param_1,uint param_2)

{
  undefined4 *puVar1;

  if (param_1 != 0) {
    param_2 = FUN_000c46ba();
  }
  puVar1 = &DAT_00149fcc;
  while( true ) {
    if (*(byte *)(puVar1 + 1) == 0) {
      return (undefined4 *)0x0;
    }
    if (*(byte *)(puVar1 + 1) == param_2) break;
    puVar1 = puVar1 + 4;
  }
  return puVar1;
}
