// 功能：实现 GetEventPayloadWithOwnership：查询、读取或获取所需数据；调用 Aws::Utils::Event::Message::GetEventPayloadWithOwnership、std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>，返回处理结果。
// 名称：GetEventPayloadWithOwnership
// 地址：0x2b6706
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::GetEventPayloadWithOwnership() */

type * __thiscall Aws::Utils::Event::Message::GetEventPayloadWithOwnership(Message *this)

{
  type *ptVar1;

  ptVar1 = std::move<std::vector<unsigned_char,std::allocator<unsigned_char>>&>
                     ((vector *)(this + 0x24));
  return ptVar1;
}
