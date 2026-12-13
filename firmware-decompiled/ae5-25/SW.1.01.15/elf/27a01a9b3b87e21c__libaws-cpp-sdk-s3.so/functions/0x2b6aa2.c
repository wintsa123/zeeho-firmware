// 功能：功能未能确认；可见对 Message::GetEventPayloadAsString_abi_cxx11_ 的调用。
// 名称：GetEventPayloadAsString[abi:cxx11]
// 地址：0x2b6aa2
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::GetEventPayloadAsString[abi:cxx11]() */

EventStreamHandler * __thiscall
Aws::Utils::Event::EventStreamHandler::GetEventPayloadAsString_abi_cxx11_(EventStreamHandler *this)

{
  Message::GetEventPayloadAsString_abi_cxx11_();
  return this;
}
