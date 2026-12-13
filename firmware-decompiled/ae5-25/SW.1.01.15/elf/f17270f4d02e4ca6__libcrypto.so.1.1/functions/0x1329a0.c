// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x48 处的操作。
// 名称：RAND_DRBG_set_reseed_time_interval
// 地址：0x1329a0
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool RAND_DRBG_set_reseed_time_interval(int param_1,int param_2)

{
  if (param_2 < 0x100001) {
    *(int *)(param_1 + 0x48) = param_2;
  }
  return param_2 < 0x100001;
}
