// 功能：将 param_1 写入 this 偏移 4 处的字段。
// 名称：SetHeadersLength
// 地址：0x2b6604
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::SetHeadersLength(unsigned int) */

void __thiscall Aws::Utils::Event::Message::SetHeadersLength(Message *this,uint param_1)

{
  *(uint *)(this + 4) = param_1;
  return;
}
