// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_00033dac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00033dca
// 地址：0x33dca
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_00033dca(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  memset(*(void **)(param_1 + 8),0,*(size_t *)(param_1 + 4));
  FUN_00033dac(param_1);
  return;
}
