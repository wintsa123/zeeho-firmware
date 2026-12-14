// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00071114、FUN_000257a0、free、FUN_00078820、FUN_00020f40，操作全局量 LAB_000720f4_1、LAB_00071a98_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00072980
// 地址：0x72980
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00072980(int param_1)

{
  FUN_00071114();
  FUN_000257a0(&LAB_000720f4_1,param_1,0);
  FUN_000257a0(0x7213d,param_1,0);
  FUN_000257a0(&LAB_00071a98_1,param_1,0);
  free(*(void **)(param_1 + 0xce4));
  *(undefined4 *)(param_1 + 0xce4) = 0;
  *(undefined4 *)(param_1 + 0xce8) = 0;
  *(undefined4 *)(param_1 + 0xcec) = 0;
  FUN_000257a0(&LAB_0004ef08_1,param_1,0);
  if (*(int *)(param_1 + 0x338) != 0) {
    FUN_00078820(*(undefined4 *)(*(int *)(param_1 + 0x338) + 4));
    FUN_00020f40(*(undefined4 *)(*(int *)(param_1 + 0x338) + 0xdc));
    FUN_00020f40(*(undefined4 *)(*(int *)(param_1 + 0x338) + 0xd8));
    FUN_00020f40(*(undefined4 *)(*(int *)(param_1 + 0x338) + 0x9c));
    free(*(void **)(*(int *)(param_1 + 0x338) + 0xf0));
    free(*(void **)(param_1 + 0x338));
    *(undefined4 *)(param_1 + 0x338) = 0;
  }
  return;
}
