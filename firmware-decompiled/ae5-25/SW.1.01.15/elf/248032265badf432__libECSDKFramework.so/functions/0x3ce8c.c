// 功能：通过过程链接表转发对 ECMutex::~ECMutex 的调用。
// 名称：~ECMutex
// 地址：0x3ce8c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall ECMutex::~ECMutex(ECMutex *this)

{
  ~ECMutex(this);
  return;
}
