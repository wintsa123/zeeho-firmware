// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free，根据条件分支处理，包含循环遍历。
// 名称：FUN_0009cdb8
// 地址：0x9cdb8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009cdb8(void *param_1,int param_2)

{
  void *pvVar1;

  if (param_1 == (void *)0x0) {
    return;
  }
  for (pvVar1 = param_1; pvVar1 != (void *)(param_2 * 0x19c + (int)param_1);
      pvVar1 = (void *)((int)pvVar1 + 0x19c)) {
    free(*(void **)((int)pvVar1 + 8));
    free(*(void **)((int)pvVar1 + 0x10));
  }
  free(param_1);
  return;
}
