// 功能：功能未能确认；可见对 allocator、std::__cxx11::string::string 的调用。
// 名称：GetNameForMessageType[abi:cxx11]
// 地址：0x364048
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Event::Message::GetNameForMessageType[abi:cxx11](Aws::Utils::Event::Message::MessageType)
    */

Message * __thiscall
Aws::Utils::Event::Message::GetNameForMessageType_abi_cxx11_(Message *this,int param_2)

{
  allocator aaStack_18 [4];
  allocator aaStack_14 [4];
  allocator aaStack_10 [4];
  allocator aaStack_c [4];

  if (param_2 == 3) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)this,"exception",aaStack_10);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_10);
    return this;
  }
  if (param_2 < 4) {
    if (param_2 == 1) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string((string *)this,"event",aaStack_18);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_18);
      return this;
    }
    if (param_2 == 2) {
      std::allocator<char>::allocator();
      std::__cxx11::string::string((string *)this,"error",aaStack_14);
      std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
      return this;
    }
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"unknown",aaStack_c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  return this;
}
