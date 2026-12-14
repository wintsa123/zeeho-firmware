// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00020a34、FUN_000257a0、free，使用字符串 "SME: Stop SA Query"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c0aee
// 地址：0xc0aee
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c0aee(int param_1)

{
  if (*(int *)(param_1 + 0x9c8) != 0) {
    FUN_00020a34(param_1,2,"SME: Stop SA Query");
  }
  FUN_000257a0(0xc0d6d,param_1,0);
  free(*(void **)(param_1 + 0x9c8));
  *(undefined4 *)(param_1 + 0x9c8) = 0;
  *(undefined4 *)(param_1 + 0x9c0) = 0;
  return;
}
