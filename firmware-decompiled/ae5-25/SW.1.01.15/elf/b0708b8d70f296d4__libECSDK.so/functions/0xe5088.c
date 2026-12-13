// 功能：通过过程链接表转发对 ecQueue_empty 的调用。
// 名称：ecQueue_empty
// 地址：0xe5088
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_empty(void)

{
  ecQueue_empty();
  return;
}
