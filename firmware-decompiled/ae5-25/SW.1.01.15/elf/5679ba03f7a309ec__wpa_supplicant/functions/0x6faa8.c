// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000b13bc、FUN_000b17e6、FUN_000202fa、FUN_000b16c6、free，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006faa8
// 地址：0x6faa8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0006faa8(undefined4 param_1,int param_2)

{
  FUN_000b13bc(*(undefined4 *)(param_2 + 0x4c),1);
  FUN_000b13bc(*(undefined4 *)(param_2 + 0x50),1);
  FUN_000b13bc(*(undefined4 *)(param_2 + 0x54),1);
  FUN_000b13bc(*(undefined4 *)(param_2 + 0x48),1);
  FUN_000b17e6(*(undefined4 *)(param_2 + 0x58),1);
  FUN_000b17e6(*(undefined4 *)(param_2 + 0x5c),1);
  FUN_000202fa(*(undefined4 *)(param_2 + 4),*(undefined4 *)(param_2 + 8));
  FUN_000202fa(*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 0x10));
  FUN_000202fa(*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x18));
  if (*(int *)(param_2 + 0x30) != 0) {
    FUN_000b16c6(*(undefined4 *)(*(int *)(param_2 + 0x30) + 4));
    FUN_000b17e6(*(undefined4 *)(*(int *)(param_2 + 0x30) + 8),1);
    free(*(void **)(param_2 + 0x30));
  }
  FUN_00020f40(*(undefined4 *)(param_2 + 0x34));
  FUN_00020f40(*(undefined4 *)(param_2 + 0x3c));
  free(*(void **)(param_2 + 0x20));
  FUN_000202fa(param_2,0x104);
  return;
}
