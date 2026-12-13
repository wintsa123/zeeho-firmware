// 功能：析构 Service 对象。
// 名称：~Service
// 地址：0x141338
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* CarbitECSDK::Service::~Service() */

Service * __thiscall CarbitECSDK::Service::~Service(Service *this)

{
  *(undefined ***)this = &PTR__Service_0032275c;
  stop(this);
  if (*(Service **)(this + 4) != this + 0xc) {
    operator_delete(*(Service **)(this + 4));
  }
  return this;
}
