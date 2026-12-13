// 功能：功能未能确认；可见调用方 cJSON_AS4CPP_ParseWithLengthOpts。
// 名称：FUN_0031a250
// 地址：0x31a250
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void * FUN_0031a250(undefined4 *param_1)

{
  void *__s;

  __s = (void *)(*(code *)*param_1)(0x28);
  if (__s != (void *)0x0) {
    memset(__s,0,0x28);
  }
  return __s;
}
