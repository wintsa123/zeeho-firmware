// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00037860，包含循环遍历，读写参数对象字段。
// 名称：FUN_00038fec
// 地址：0x38fec
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00038fec(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = *(undefined4 **)(param_1 + 0x20);
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != (undefined4 *)(param_1 + 0x20)) {
    FUN_00037860();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  return;
}
