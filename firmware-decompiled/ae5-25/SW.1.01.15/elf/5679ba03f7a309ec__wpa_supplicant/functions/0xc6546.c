// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000c5e3c、free、FUN_000c5e88，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000c6546
// 地址：0xc6546
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c6546(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *__ptr;
  undefined4 *puVar2;

  if (param_1 == (void *)0x0) {
    return;
  }
  puVar1 = (undefined4 *)*param_1;
  puVar2 = *(undefined4 **)*param_1;
  while (puVar1 != param_1) {
    __ptr = (void *)FUN_000c5e3c();
    free(__ptr);
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  puVar1 = (undefined4 *)param_1[2];
  puVar2 = (undefined4 *)*puVar1;
  while (puVar1 != param_1 + 2) {
    FUN_000c5e3c();
    FUN_000c5e88();
    puVar1 = puVar2;
    puVar2 = (undefined4 *)*puVar2;
  }
  free(param_1);
  return;
}
