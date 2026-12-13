// 功能：构造 EventStreamEncoder 对象。
// 名称：EventStreamEncoder
// 地址：0x3669b4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamEncoder::EventStreamEncoder(Aws::Client::AWSAuthSigner*) */

EventStreamEncoder * __thiscall
Aws::Utils::Event::EventStreamEncoder::EventStreamEncoder
          (EventStreamEncoder *this,AWSAuthSigner *param_1)

{
  *(AWSAuthSigner **)this = param_1;
  std::__cxx11::string::string((string *)(this + 4));
  return this;
}
