// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DH_free，根据条件分支处理。
// 名称：FUN_000b1116
// 地址：0xb1116
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b1116(DH *param_1)

{
  if (param_1 == (DH *)0x0) {
    return;
  }
  DH_free(param_1);
  return;
}
