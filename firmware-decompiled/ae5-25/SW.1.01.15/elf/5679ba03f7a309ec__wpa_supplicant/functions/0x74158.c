// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020f40、free，包含循环遍历。
// 名称：FUN_00074158
// 地址：0x74158
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00074158(undefined4 *param_1)

{
  void *pvVar1;

  while (param_1 != (void *)0x0) {
    pvVar1 = (void *)*param_1;
    FUN_00020f40(param_1[3]);
    free(param_1);
    param_1 = pvVar1;
  }
  return;
}
