// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f40，包含循环遍历，读写参数对象字段。
// 名称：FUN_00061e26
// 地址：0x61e26
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00061e26(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = (undefined4 *)(param_1 + 0xc0);
  do {
    FUN_00020f40(*puVar1);
    puVar2 = puVar1 + 1;
    *puVar1 = 0;
    puVar1 = puVar2;
  } while (puVar2 != (undefined4 *)(param_1 + 0xf0));
  return;
}
