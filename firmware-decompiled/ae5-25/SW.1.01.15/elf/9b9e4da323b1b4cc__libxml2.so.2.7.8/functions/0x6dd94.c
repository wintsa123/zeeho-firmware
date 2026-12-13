// 功能：将调用转交给 xmlRMutexLock。
// 名称：xmlLockLibrary
// 地址：0x6dd94
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlLockLibrary(void)

{
  xmlRMutexLock(0);
  return;
}
