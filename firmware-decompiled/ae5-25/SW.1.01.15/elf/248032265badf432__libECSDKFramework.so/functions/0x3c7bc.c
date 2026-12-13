// 功能：通过过程链接表转发对 ECMutex::unlock 的调用。
// 名称：unlock
// 地址：0x3c7bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall ECMutex::unlock(ECMutex *this)

{
  unlock(this);
  return;
}
