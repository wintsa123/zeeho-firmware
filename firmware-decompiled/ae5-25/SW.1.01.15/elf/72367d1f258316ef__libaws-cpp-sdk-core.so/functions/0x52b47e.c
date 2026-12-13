// 功能：功能未能确认；可见调用方 s2n_client_hello_get_raw_message。
// 名称：FUN_0052b47e
// 地址：0x52b47e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

uint FUN_0052b47e(int param_1,uint param_2)

{
  if (*(uint *)(param_1 + 4) <= param_2) {
    param_2 = *(uint *)(param_1 + 4);
  }
  return param_2;
}
