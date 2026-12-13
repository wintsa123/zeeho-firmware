// 功能：通过过程链接表转发对 android::RefBase::extendObjectLifetime 的调用。
// 名称：extendObjectLifetime
// 地址：0x28898
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void android::RefBase::extendObjectLifetime(int param_1)

{
  extendObjectLifetime(param_1);
  return;
}
