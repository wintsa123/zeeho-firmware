// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x2c 处的操作。
// 名称：TS_RESP_CTX_set_clock_precision_digits
// 地址：0x152f08
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool TS_RESP_CTX_set_clock_precision_digits(int param_1,uint param_2)

{
  if (param_2 < 7) {
    *(uint *)(param_1 + 0x2c) = param_2;
  }
  return param_2 < 7;
}
