// 功能：实现 GetEventPayloadAsString[abi:cxx11]：查询、读取或获取所需数据；调用 Aws::Utils::Event::Message::GetEventPayloadAsString_abi_cxx11_、begin、end、allocator、std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>，返回处理结果。
// 名称：GetEventPayloadAsString[abi:cxx11]
// 地址：0x2b6722
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::GetEventPayloadAsString[abi:cxx11]() */

string * Aws::Utils::Event::Message::GetEventPayloadAsString_abi_cxx11_(void)

{
  string *in_r0;
  undefined4 uVar1;
  undefined4 uVar2;
  int in_r1;
  allocator<char> aaStack_14 [4];

  uVar1 = std::vector<unsigned_char,std::allocator<unsigned_char>>::begin
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(in_r1 + 0x24));
  uVar2 = std::vector<unsigned_char,std::allocator<unsigned_char>>::end
                    ((vector<unsigned_char,std::allocator<unsigned_char>> *)(in_r1 + 0x24));
  std::allocator<char>::allocator();
  std::__cxx11::string::
  string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
            (in_r0,uVar1,uVar2,aaStack_14);
  std::allocator<char>::~allocator(aaStack_14);
  return in_r0;
}
