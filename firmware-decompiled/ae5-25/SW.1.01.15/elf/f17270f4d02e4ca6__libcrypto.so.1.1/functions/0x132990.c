// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x40 处的操作。
// 名称：RAND_DRBG_set_reseed_interval
// 地址：0x132990
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool RAND_DRBG_set_reseed_interval(int param_1,uint param_2)

{
  if (param_2 < 0x1000001) {
    *(uint *)(param_1 + 0x40) = param_2;
  }
  return param_2 < 0x1000001;
}
