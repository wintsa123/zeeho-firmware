// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：GetInternalError
// 地址：0x2b6944
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::EventStreamHandler::GetInternalError() */

undefined4 __thiscall
Aws::Utils::Event::EventStreamHandler::GetInternalError(EventStreamHandler *this)

{
  return *(undefined4 *)(this + 8);
}
