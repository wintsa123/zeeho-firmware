// 功能：通过过程链接表转发对 CarbitECSDK::Service::~Service 的调用。
// 名称：~Service
// 地址：0xe55b8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void __thiscall CarbitECSDK::Service::~Service(Service *this)

{
  ~Service(this);
  return;
}
