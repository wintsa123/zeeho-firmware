// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00047cfc、FUN_000a77f8、free，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00048524
// 地址：0x48524
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00048524(void *param_1)

{
  int *piVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  piVar1 = *(int **)((int)param_1 + 8);
  while (piVar1 != (int *)0x0) {
    piVar1 = (int *)*piVar1;
    FUN_00047cfc();
  }
  if (*(int *)((int)param_1 + 4) != 0) {
    FUN_000a77f8();
  }
  free(param_1);
  return;
}
