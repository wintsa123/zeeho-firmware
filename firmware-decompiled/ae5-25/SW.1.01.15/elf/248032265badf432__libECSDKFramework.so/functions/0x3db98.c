// 功能：通过过程链接表转发对 ECMutex::shareLock 的调用。
// 名称：shareLock
// 地址：0x3db98
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall ECMutex::shareLock(ECMutex *this)

{
  shareLock(this);
  return;
}
