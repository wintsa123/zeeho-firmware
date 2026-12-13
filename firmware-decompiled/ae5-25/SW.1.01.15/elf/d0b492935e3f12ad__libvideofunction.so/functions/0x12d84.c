// 功能：通过过程链接表转发对 XOSAL::Mutex::~Mutex 的调用。
// 名称：~Mutex
// 地址：0x12d84
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

void __thiscall XOSAL::Mutex::~Mutex(Mutex *this)

{
  ~Mutex(this);
  return;
}
