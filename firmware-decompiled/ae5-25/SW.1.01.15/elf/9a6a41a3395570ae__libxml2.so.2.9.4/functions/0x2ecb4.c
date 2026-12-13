// 功能：通过过程链接表转发对 __xmlGlobalInitMutexLock 的调用。
// 名称：__xmlGlobalInitMutexLock
// 地址：0x2ecb4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void __xmlGlobalInitMutexLock(void)

{
  __xmlGlobalInitMutexLock();
  return;
}
