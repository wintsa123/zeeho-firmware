// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 free、FUN_00020f40，读写参数对象字段。
// 名称：FUN_00076518
// 地址：0x76518
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00076518(int param_1)

{
  free(*(void **)(param_1 + 8));
  *(undefined4 *)(param_1 + 8) = 0;
  free(*(void **)(param_1 + 0xc));
  *(undefined4 *)(param_1 + 0xc) = 0;
  free(*(void **)(param_1 + 0x10));
  *(undefined4 *)(param_1 + 0x10) = 0;
  free(*(void **)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x14) = 0;
  free(*(void **)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_00020f40(*(undefined4 *)(param_1 + 0x84));
  *(undefined4 *)(param_1 + 0x84) = 0;
  return;
}
