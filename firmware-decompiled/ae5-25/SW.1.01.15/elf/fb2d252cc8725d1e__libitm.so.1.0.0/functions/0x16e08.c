// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0xc4 处的操作。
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
