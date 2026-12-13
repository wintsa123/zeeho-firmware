// 功能：将调用转交给 ecQueue_destroy_complete。
// 名称：ecQueue_destroy
// 地址：0x17031c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_destroy(undefined4 param_1)

{
  ecQueue_destroy_complete(param_1,0);
  return;
}
