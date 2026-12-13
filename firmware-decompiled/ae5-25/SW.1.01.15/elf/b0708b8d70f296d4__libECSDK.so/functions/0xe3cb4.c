// 功能：通过过程链接表转发对 ecQueue_get 的调用。
// 名称：ecQueue_get
// 地址：0xe3cb4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_get(void)

{
  ecQueue_get();
  return;
}
