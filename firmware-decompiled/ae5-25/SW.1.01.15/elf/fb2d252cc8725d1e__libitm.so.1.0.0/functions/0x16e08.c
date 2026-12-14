// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00016e08
// 地址：0x16e08
// 组件：libitm.so.1.0.0
// 反编译器：Ghidra 12.2

void FUN_00016e08(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;

  puVar1 = *(undefined4 **)(param_1 + 200);
  puVar2 = puVar1 + *(int *)(param_1 + 0xc4) * 6;
  for (; puVar1 != puVar2; puVar1 = puVar1 + 6) {
    if (*(char *)(puVar1 + 2) != '\0') {
      (*(code *)*puVar1)(puVar1[1]);
    }
  }
  *(undefined4 *)(param_1 + 0xc4) = 0;
  return;
}
