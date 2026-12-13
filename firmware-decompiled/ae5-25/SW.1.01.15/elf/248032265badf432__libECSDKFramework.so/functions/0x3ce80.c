// 功能：通过过程链接表转发对 Json::Writer::~Writer 的调用。
// 名称：~Writer
// 地址：0x3ce80
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

void __thiscall Json::Writer::~Writer(Writer *this)

{
  ~Writer(this);
  return;
}
