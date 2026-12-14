// 功能：实现 SetTotalLength：检查条件或比较数据并返回判断结果；调用 Aws::Utils::Event::Message::SetTotalLength、reserve，返回处理结果。
// 名称：SetTotalLength
// 地址：0x2b65e0
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::SetTotalLength(unsigned int) */

void __thiscall Aws::Utils::Event::Message::SetTotalLength(Message *this,uint param_1)

{
  *(uint *)this = param_1;
  std::vector<unsigned_char,std::allocator<unsigned_char>>::reserve
            ((vector<unsigned_char,std::allocator<unsigned_char>> *)(this + 0x24),param_1);
  return;
}
