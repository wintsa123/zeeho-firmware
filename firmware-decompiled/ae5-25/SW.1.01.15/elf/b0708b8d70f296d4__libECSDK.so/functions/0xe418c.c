// 功能：通过过程链接表转发对 ecQueue_unlock 的调用。
// 名称：ecQueue_unlock
// 地址：0xe418c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void ecQueue_unlock(void)

{
  ecQueue_unlock();
  return;
}
