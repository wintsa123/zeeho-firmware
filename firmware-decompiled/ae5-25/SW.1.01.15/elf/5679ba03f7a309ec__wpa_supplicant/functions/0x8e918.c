// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000257a0、FUN_000969b0、FUN_00020f40、free，操作全局量 LAB_0008f2b0_1、LAB_0008f3b8_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008e918
// 地址：0x8e918
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008e918(void *param_1)

{
  if (param_1 == (void *)0x0) {
    return;
  }
  FUN_000257a0(&LAB_0008f2b0_1,0,param_1);
  FUN_000257a0(&LAB_0008f3b8_1,param_1,0);
  if (*(int *)((int)param_1 + 0x10c) != 0) {
    FUN_000969b0();
  }
  FUN_00020f40(*(undefined4 *)((int)param_1 + 0x108));
  free(*(void **)((int)param_1 + 0xf4));
  free(param_1);
  return;
}
