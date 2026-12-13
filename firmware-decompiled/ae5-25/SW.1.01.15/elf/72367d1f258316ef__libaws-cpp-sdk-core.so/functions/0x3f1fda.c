// 功能：读取并返回 this 偏移 8 处的字段。
// 名称：GetUnderlyingMessage
// 地址：0x3f1fda
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::Http::HttpMessage::GetUnderlyingMessage() const */

undefined4 __thiscall Aws::Crt::Http::HttpMessage::GetUnderlyingMessage(HttpMessage *this)

{
  return *(undefined4 *)(this + 8);
}
