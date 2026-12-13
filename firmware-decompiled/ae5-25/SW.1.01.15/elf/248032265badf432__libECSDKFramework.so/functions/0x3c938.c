// 功能：通过过程链接表转发对 ECMutex::lock 的调用。
// 名称：lock
// 地址：0x3c938
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall ECMutex::lock(ECMutex *this)

{
  lock(this);
  return;
}
