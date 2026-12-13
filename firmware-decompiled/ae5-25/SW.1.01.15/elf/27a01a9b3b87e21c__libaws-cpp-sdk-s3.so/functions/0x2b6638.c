// 功能：将 param_1 写入 this 偏移 8 处的字段。
// 名称：SetPayloadLength
// 地址：0x2b6638
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::SetPayloadLength(unsigned int) */

void __thiscall Aws::Utils::Event::Message::SetPayloadLength(Message *this,uint param_1)

{
  *(uint *)(this + 8) = param_1;
  return;
}
